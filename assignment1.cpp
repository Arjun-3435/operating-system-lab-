#include <stdio.h>

int main() {
    int n, i;
    float sum = 0.0, average;

    // Ask user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];  // Declare array of size n

    // Input elements
    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];  // Add each element to sum
    }

    // Calculate average
    average = sum / n;

    // Print result
    printf("Average of the entered numbers: %.2f\n", average);

    return 0;
}
