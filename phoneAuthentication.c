#include <stdio.h>
#include <string.h>

int main() {
    int pin = 1234, enteredPin, choice, attempts;
    char password[20] = "mono123";
    char enteredPassword[20];

    printf("********* Mobile Phone Lock Authentication *********\n");

    do {
        printf("\n===== Authentication Menu =====\n");
        printf("1. Unlock with PIN\n");
        printf("2. Unlock with Password\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        attempts = 0; // reset attempts for each method

        switch(choice) {
            case 1: // Unlock with PIN
                while (attempts < 3) {
                    printf("Enter your 4-digit PIN: ");
                    scanf("%d", &enteredPin);

                    if (enteredPin == pin) {
                        printf("\nMobile Unlocked with PIN!\n");
                        return 0;
                    } else {
                        attempts++;
                        printf("Incorrect PIN! Attempts left: %d\n", 3 - attempts);
                    }
                }
                printf("Too many failed attempts. Mobile Locked!\n");
                return 0;

            case 2: // Unlock with Password
                while (attempts < 3) {
                    printf("Enter your Password: ");
                    scanf("%s", enteredPassword);

                    if (strcmp(password, enteredPassword) == 0) {
                        printf("\nMobile Unlocked with Password!\n");
                        return 0;
                    } else {
                        attempts++;
                        printf("Incorrect Password! Attempts left: %d\n", 3 - attempts);
                    }
                }
                printf("Too many failed attempts. Mobile Locked!\n");
                return 0;

            case 3:
                printf("\nExiting... Goodbye!\n");
                return 0;

            default:
                printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 3);

    return 0;
}