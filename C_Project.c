#include <stdio.h>

void temperature();
void distance();
void mass();
void time();

int main() {
    int choice;

    do {
        printf("1. Temperature Conversion\n");
        printf("2. Distance Conversion\n");
        printf("3. Mass Conversion\n");
        printf("4. Time Conversion\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                temperature();
                break;
            case 2:
                distance();
                break;
            case 3:
                mass();
                break;
            case 4:
                time();
                break;
            case 0:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 0);

    return 0;
}

/* Temperature Conversion */
void temperature() {
    float c, f;
    int ch;

    printf("\n1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    if (ch == 1) {
        printf("Enter Celsius: ");
        scanf("%f", &c);
        f = (c * 9 / 5) + 32;
        printf("Fahrenheit = %.2f\n", f);
    } else if (ch == 2) {
        printf("Enter Fahrenheit: ");
        scanf("%f", &f);
        c = (f - 32) * 5 / 9;
        printf("Celsius = %.2f\n", c);
    } else {
        printf("Invalid option!\n");
    }
}

/* Distance Conversion */
void distance() {
    float km, m;
    int ch;

    printf("\n1. Kilometer to Meter\n");
    printf("2. Meter to Kilometer\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    if (ch == 1) {
        printf("Enter Kilometers: ");
        scanf("%f", &km);
        m = km * 1000;
        printf("Meters = %.2f\n", m);
    } else if (ch == 2) {
        printf("Enter Meters: ");
        scanf("%f", &m);
        km = m / 1000;
        printf("Kilometers = %.2f\n", km);
    } else {
        printf("Invalid option!\n");
    }
}

/* Mass Conversion */
void mass() {
    float kg, g;
    int ch;

    printf("\n1. Kilogram to Gram\n");
    printf("2. Gram to Kilogram\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    if (ch == 1) {
        printf("Enter Kilograms: ");
        scanf("%f", &kg);
        g = kg * 1000;
        printf("Grams = %.2f\n", g);
    } else if (ch == 2) {
        printf("Enter Grams: ");
        scanf("%f", &g);
        kg = g / 1000;
        printf("Kilograms = %.2f\n", kg);
    } else {
        printf("Invalid option!\n");
    }
}

/* Time Conversion */
void time() {
    float hr, min;
    int ch;

    printf("\n1. Hours to Minutes\n");
    printf("2. Minutes to Hours\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    if (ch == 1) {
        printf("Enter Hours: ");
        scanf("%f", &hr);
        min = hr * 60;
        printf("Minutes = %.2f\n", min);
    } else if (ch == 2) {
        printf("Enter Minutes: ");
        scanf("%f", &min);
        hr = min / 60;
        printf("Hours = %.2f\n", hr);
    } else {
        printf("Invalid option!\n");
    }
}