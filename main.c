#include <stdio.h>

int main() {
    float temp[7];
    float sum = 0, average;
    float highest, lowest;

    printf("Enter temperatures for 7 days:\n");

    for (int i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        scanf("%f", &temp[i]);
    }

    highest = lowest = temp[0];

    for (int i = 0; i < 7; i++) {
        sum += temp[i];

        if (temp[i] > highest)
            highest = temp[i];

        if (temp[i] < lowest)
            lowest = temp[i];
    }

    average = sum / 7;

    printf("\nAverage Temperature: %.2f°C\n", average);
    printf("Highest Temperature: %.2f°C\n", highest);
    printf("Lowest Temperature: %.2f°C\n", lowest);

    return 0;
}
