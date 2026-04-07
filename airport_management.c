#include <stdio.h>
#include <string.h>

struct Flight {
    int id;
    char name[50];
    char destination[50];
    int seats;
};

struct Flight flights[50];
int count = 0;

void addFlight() {
    printf("\nEnter Flight ID: ");
    scanf("%d", &flights[count].id);
    printf("Enter Flight Name: ");
    scanf("%s", flights[count].name);
    printf("Enter Destination: ");
    scanf("%s", flights[count].destination);
    printf("Enter Available Seats: ");
    scanf("%d", &flights[count].seats);
    count++;
    printf("Flight Added Successfully!\n");
}

void viewFlights() {
    if(count == 0) {
        printf("\nNo flights available.\n");
        return;
    }
    printf("\nFlight List:\n");
    for(int i=0;i<count;i++) {
        printf("\nFlight ID: %d", flights[i].id);
        printf("\nName: %s", flights[i].name);
        printf("\nDestination: %s", flights[i].destination);
        printf("\nSeats Available: %d\n", flights[i].seats);
    }
}

void searchFlight() {
    int id, found = 0;
    printf("\nEnter Flight ID to search: ");
    scanf("%d", &id);
    for(int i=0;i<count;i++) {
        if(flights[i].id == id) {
            printf("\nFlight Found\n");
            printf("Name: %s\n", flights[i].name);
            printf("Destination: %s\n", flights[i].destination);
            printf("Seats: %d\n", flights[i].seats);
            found = 1;
        }
    }
    if(!found)
        printf("Flight not found.\n");
}

void bookTicket() {
    int id;
    printf("\nEnter Flight ID to book ticket: ");
    scanf("%d", &id);
    for(int i=0;i<count;i++) {
        if(flights[i].id == id) {
            if(flights[i].seats > 0) {
                flights[i].seats--;
                printf("Ticket booked successfully!\n");
                printf("Remaining seats: %d\n", flights[i].seats);
            } else {
                printf("No seats available.\n");
            }
            return;
        }
    }
    printf("Flight not found.\n");
}

int main() {
    int choice;
    while(1) {
        printf("\n--- Airport Management System ---\n");
        printf("1. Add Flight\n");
        printf("2. View Flights\n");
        printf("3. Search Flight\n");
        printf("4. Book Ticket\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                addFlight();
                break;
            case 2:
                viewFlights();
                break;
            case 3:
                searchFlight();
                break;
            case 4:
                bookTicket();
                break;
            case 5:
                printf("Exiting Program...\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
