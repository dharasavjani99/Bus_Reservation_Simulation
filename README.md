# Bus Reservation System 🚌

A simple **console-based Bus Reservation System** developed using the C programming language. It simulates basic bus seat booking and cancellation through a menu-driven interface.

The system manages 20 seats and allows users to check availability, book seats, and cancel existing reservations.

## Features

- **Seat Availability:** Displays all 20 seats with their current status.
- **Book Seats:** Allows users to reserve available seats.
- **Cancel Reservations:** Allows users to cancel previously booked seats.
- **Input Validation:** Checks seat numbers to prevent invalid bookings.
- **Duplicate Booking Prevention:** Prevents booking an already reserved seat.
- **Colored Terminal Output:** Uses ANSI escape codes to distinguish available and reserved seats.

## Concepts Used

- One-dimensional arrays
- Functions
- Loops and conditional statements
- Switch-case statements
- User input and output
- Array indexing
- ANSI escape codes

## How It Works

1. The program initializes all 20 seats as available.
2. A menu displays four options: Show Seats, Book Seat, Cancel Seat, and Exit.
3. Users select an option to perform the corresponding operation.
4. Seat availability is updated after successful booking or cancellation.
5. The program continues until the user chooses to exit.

## Technologies Used

- **Language:** C
- **Libraries:** `stdio.h`, `stdlib.h`

## Learning Outcomes

This project demonstrates the practical use of arrays, functions, conditional statements, and switch-case structures to develop a simple reservation management system.

---

**Developed as part of the Computer Programming Assignment.**
