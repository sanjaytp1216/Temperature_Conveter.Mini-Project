#include <stdio.h>

/* Function declarations */
float celsius_to_fahrenheit(float c);
float fahrenheit_to_celsius(float f);
void print_menu(void);

int main(void) {
    int choice;
    float input_temp, converted_temp;

    do {
        print_menu();
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n'); /* clear bad input */
            continue;
        }

        if (choice == 1) {
            printf("Enter temperature in Celsius: ");
            scanf("%f", &input_temp);
            converted_temp = celsius_to_fahrenheit(input_temp);
            printf("Result: %.2f C = %.2f F\n", input_temp, converted_temp);
        } else if (choice == 2) {
            printf("Enter temperature in Fahrenheit: ");
            scanf("%f", &input_temp);
            converted_temp = fahrenheit_to_celsius(input_temp);
            printf("Result: %.2f F = %.2f C\n", input_temp, converted_temp);
        } else if (choice == 3) {
            printf("Exiting program.\n");
        } else {
            printf("Wrong choice. Pick 1, 2, or 3.\n");
        }
    } while (choice != 3);

    return 0;
}

void print_menu(void) {
    printf("\n--- Temperature Converter ---\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Exit\n");
    printf("Enter choice: ");
}

/* Type conversion via 9.0f / 5.0f avoids integer division */
float celsius_to_fahrenheit(float c) {
    return (c * (9.0f / 5.0f)) + 32.0f;
}

float fahrenheit_to_celsius(float f) {
    return (f - 32.0f) * (5.0f / 9.0f);
}
