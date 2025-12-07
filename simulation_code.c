#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Passenger {
    int seatNo;
    char name[50];
    struct Passenger *next;
};

struct Passenger *head = NULL;

// Function to book a seat
void bookSeat(int seatNo, char name[]) {
    // Check if seat already booked
    struct Passenger *temp = head;
    while(temp != NULL) {
        if(temp->seatNo == seatNo) {
            printf("❌ Seat %d is already booked!\n", seatNo);
            return;
        }
        temp = temp->next;
    }

    struct Passenger *newNode = (struct Passenger*)malloc(sizeof(struct Passenger));
    newNode->seatNo = seatNo;
    strcpy(newNode->name, name);
    newNode->next = head;
    head = newNode;
    printf("✅ Seat %d booked successfully for %s!\n", seatNo, name);
}

// Function to cancel a seat
void cancelSeat(int seatNo) {
    struct Passenger *temp = head, *prev = NULL;

    while(temp != NULL && temp->seatNo != seatNo) {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL) {
        printf("❌ Seat %d not found!\n", seatNo);
        return;
    }

    if(prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    printf("✅ Seat %d cancelled successfully!\n", seatNo);
}

// Function to display all passengers
void displayPassengers() {
    if(head == NULL) {
        printf("No passengers booked yet.\n");
        return;
    }

    struct Passenger *temp = head;
    printf("\n--- Passenger List ---\n");
    while(temp != NULL) {
        printf("Seat No: %d | Name: %s\n", temp->seatNo, temp->name);
        temp = temp->next;
    }
    printf("----------------------\n");
}

int main() {
    int choice, seatNo;
    char name[50];

    while(1) {
        printf("\n🚆 Train Reservation System\n");
        printf("1. Book Seat\n");
        printf("2. Cancel Seat\n");
        printf("3. Display Passengers\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter Seat No: ");
                scanf("%d", &seatNo);
                printf("Enter Name: ");
                scanf("%s", name);
                bookSeat(seatNo, name);
                break;
            case 2:
                printf("Enter Seat No to Cancel: ");
                scanf("%d", &seatNo);
                cancelSeat(seatNo);
                break;
            case 3:
                displayPassengers();
                break;
            case 4:
                printf("Exiting... Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}