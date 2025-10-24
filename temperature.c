/*
 * EECS 348 Lab 8 - Temperature Conversion
 * Author: Jaiden Green
 * Date: 10/22/2025
 */

#include <stdio.h>

double toCelsius(double temp, char scale) {
    switch (scale) {
        case 'C': case 'c': return temp;
        case 'F': case 'f': return (temp - 32) * 5.0 / 9.0;
        case 'K': case 'k': return temp - 273.15;
        default: return -9999;
    }
}

double fromCelsius(double tempC, char scale) {
    switch (scale) {
        case 'C': case 'c': return tempC;
        case 'F': case 'f': return tempC * 9.0 / 5.0 + 32;
        case 'K': case 'k': return tempC + 273.15;
        default: return -9999;
    }
}

const char* categorize(double tempC) {
    if (tempC < 0) return "Freezing";
    else if (tempC < 10) return "Cold";
    else if (tempC < 25) return "Comfortable";
    else if (tempC < 35) return "Hot";
    else return "Extreme Heat";
}

const char* advisory(double tempC) {
    if (tempC < 0) return "Wear a heavy coat!";
    else if (tempC < 10) return "Wear a jacket.";
    else if (tempC < 25) return "Enjoy the weather!";
    else if (tempC < 35) return "Drink lots of water!";
    else return "Stay indoors!";
}

int main(void) {
    double temp, converted;
    char inScale, outScale;

    printf("Enter the temperature value: ");
    if (scanf("%lf", &temp) != 1) {
        printf("Invalid temperature input.\n");
        return 1;
    }

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &inScale);

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &outScale);

    double tempC = toCelsius(temp, inScale);
    if (tempC == -9999) {
        printf("Invalid input scale.\n");
        return 1;
    }

    converted = fromCelsius(tempC, outScale);
    if (converted == -9999) {
        printf("Invalid target scale.\n");
        return 1;
    }

    printf("Converted temperature: %.2f %c\n", converted, outScale);
    printf("Temperature category: %s\n", categorize(tempC));
    printf("Weather advisory: %s\n", advisory(tempC));

    return 0;
}
