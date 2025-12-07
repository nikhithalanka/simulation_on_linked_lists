# Train Reservation System

A C-based command-line application for managing train seat reservations using a linked list data structure.

## Overview

This project implements a simple train reservation management system where users can:
- Book seats for passengers
- Cancel existing bookings
- View all current passenger reservations
- Handle duplicate bookings and invalid operations

## Features

✅ **Book Seat** - Reserve a seat for a passenger
✅ **Cancel Seat** - Remove an existing reservation
✅ **Display Passengers** - View all booked seats and passenger names
✅ **Error Handling** - Prevents duplicate bookings and invalid operations
✅ **User-Friendly Interface** - Interactive menu-driven system

## Project Structure

```
simulation_CCC/
├── simulation_code.c          # Main program source code
├── README.md                  # This file
└── test_data/                 # Test data and documentation
    ├── sample_input.txt       # Test cases with expected outputs
    ├── passenger_data.txt     # Sample passenger names and seat assignments
    ├── expected_output.txt    # Reference for all output messages
    └── quick_start.txt        # Quick start guide and edge cases
```

## Compilation

Using GCC compiler:
```bash
gcc -o simulation_code.exe simulation_code.c
```

Or use the VS Code build task: `C/C++: gcc.exe build active file`

## Execution

```bash
./simulation_code.exe
```

## Usage

### Main Menu
```
🚆 Train Reservation System
1. Book Seat
2. Cancel Seat
3. Display Passengers
4. Exit
Enter your choice:
```

### Option 1: Book Seat
- Enter seat number (1-100)
- Enter passenger name (max 50 characters)
- System confirms booking or shows error if seat is already booked

### Option 2: Cancel Seat
- Enter seat number to cancel
- System confirms cancellation or shows error if seat not found

### Option 3: Display Passengers
- Shows all currently booked seats with passenger names
- Displays "No passengers booked yet." if list is empty

### Option 4: Exit
- Terminates the program

## Data Structure

Uses a **Singly Linked List** to store passenger information:

```c
struct Passenger {
    int seatNo;              // Seat number
    char name[50];           // Passenger name
    struct Passenger *next;  // Pointer to next node
};
```

## Key Functions

| Function | Purpose |
|----------|---------|
| `bookSeat()` | Adds a new passenger reservation |
| `cancelSeat()` | Removes an existing reservation |
| `displayPassengers()` | Lists all booked seats and passengers |

## Example Session

```
Enter your choice: 1
Enter Seat No: 101
Enter Name: John Smith
✅ Seat 101 booked successfully for John Smith!

Enter your choice: 1
Enter Seat No: 102
Enter Name: Sarah Johnson
✅ Seat 102 booked successfully for Sarah Johnson!

Enter your choice: 3

--- Passenger List ---
Seat No: 102 | Name: Sarah Johnson
Seat No: 101 | Name: John Smith
----------------------

Enter your choice: 2
Enter Seat No to Cancel: 101
✅ Seat 101 cancelled successfully!

Enter your choice: 4
Exiting... Goodbye!
```

## Error Handling

| Error | Message |
|-------|---------|
| Duplicate booking | ❌ Seat [N] is already booked! |
| Cancelling non-existent seat | ❌ Seat [N] not found! |
| Invalid menu choice | Invalid choice! Try again. |

## Test Data

Sample test cases and expected outputs are available in the `test_data/` folder:
- **sample_input.txt** - 7 comprehensive test scenarios
- **passenger_data.txt** - 26 sample passenger names and seat assignments
- **expected_output.txt** - Reference for all possible outputs
- **quick_start.txt** - Edge cases and usage guide

## Edge Cases to Test

1. ✓ Booking the same seat twice
2. ✓ Cancelling a non-existent seat
3. ✓ Cancelling an already cancelled seat
4. ✓ Displaying empty passenger list
5. ✓ Invalid menu choices
6. ✓ Names with special characters
7. ✓ Very long passenger names

## Technical Details

- **Language**: C
- **Data Structure**: Singly Linked List
- **Memory Management**: Dynamic allocation with malloc/free
- **Compiler**: GCC
- **Platform**: Windows (with MSYS2/UCRT64)

## Future Enhancements

- [ ] Persistent storage (file-based database)
- [ ] Seat class categories (Economy, Business, First)
- [ ] Passenger contact information
- [ ] Booking history and audit trail
- [ ] Search functionality
- [ ] Seat availability status display

## Author

Created for demonstrating linked list implementation in C.

## License

Open for educational purposes.
