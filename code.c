
#include <stdio.h>
#include <stdlib.h>  // for exit()

// ANSI color codes
#define RED_BG   "\x1b[41m"
#define GREEN_BG "\x1b[42m"
#define RESET    "\x1b[0m"

#define BLUE     "\x1b[34m"
#define YELLOW   "\x1b[33m"
#define RED      "\x1b[31m"

// Function to display seat availability
void showSeats(int seats[20]) {
    printf("\nBus Seats:\n");

    for (int i = 0; i < 20; i++) {
        if (seats[i] == 0) {
            printf(GREEN_BG " %2d " RESET, i + 1);
        }
        else {
            printf(RED_BG " %2d " RESET, i + 1);
        }

        if ((i + 1) % 5 == 0) {
            printf("\n");
        }
    }
}

int main() {
    int seats[20] = {0};  // 0 = available, 1 = reserved
    int choice, seat;

    while (1) {
        printf("\n\n--- Bus Reservation System ---\n\n");
        printf("1. Show Seats\n");
        printf("2. Book Seat\n");
        printf("3. Cancel Seat\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                showSeats(seats);
                break;

            case 2:
                showSeats(seats);

                printf("Enter seat number to book (1-20): ");
                scanf("%d", &seat);

                if (seat < 1 || seat > 20) {
                    printf(RED "Invalid seat number!\n" RESET);
                }
                else if (seats[seat - 1] == 1) {
                    printf(YELLOW "Seat already booked!\n" RESET);
                }
                else {
                    seats[seat - 1] = 1;
                    printf(BLUE "Seat %d booked successfully!\n" RESET, seat);
                }
                break;

            case 3:
                showSeats(seats);

                printf("Enter seat number to cancel (1-20): ");
                scanf("%d", &seat);

                if (seat < 1 || seat > 20) {
                    printf(RED "Invalid seat number!\n" RESET);
                }
                else if (seats[seat - 1] == 1) {
                    printf(YELLOW "Seat cancelled!\n" RESET);
                    seats[seat - 1] = 0;
                }
                else {
                    printf(BLUE "Seat has not been booked!\n" RESET);
                }
                break;

            case 4:
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
