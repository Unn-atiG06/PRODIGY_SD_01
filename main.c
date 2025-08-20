#include <stdio.h>

int main() {
    int choice;
    double temp, celsius, fahrenheit, kelvin;

    printf("Temperature Converter\n");
    printf("1. Celsius to Fahrenheit and Kelvin\n");
    printf("2. Fahrenheit to Celsius and Kelvin\n");
    printf("3. Kelvin to Celsius and Fahrenheit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Enter temperature in Celsius: ");
            scanf("%lf", &temp);
            fahrenheit = (temp * 9/5) + 32;
            kelvin = temp + 273.15;
            printf("Fahrenheit: %.2lf\n", fahrenheit);
            printf("Kelvin: %.2lf\n", kelvin);
            break;

        case 2:
            printf("Enter temperature in Fahrenheit: ");
            scanf("%lf", &temp);
            celsius = (temp - 32) * 5/9;
            kelvin = celsius + 273.15;
            printf("Celsius: %.2lf\n", celsius);
            printf("Kelvin: %.2lf\n", kelvin);
            break;

        case 3:
            printf("Enter temperature in Kelvin: ");
            scanf("%lf", &temp);
            celsius = temp - 273.15;
            fahrenheit = (celsius * 9/5) + 32;
            printf("Celsius: %.2lf\n", celsius);
            printf("Fahrenheit: %.2lf\n", fahrenheit);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
