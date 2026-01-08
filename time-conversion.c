#include <stdio.h>

int main() {
    int totalSeconds, hours, minutes, seconds;

    // Input from user
    printf("Enter time in seconds: ");
    scanf("%d", &totalSeconds);

    // Conversion logic
    hours = totalSeconds / 3600;              // 1 hour = 3600 seconds
    minutes = (totalSeconds % 3600) / 60;     // Remaining minutes
    seconds = totalSeconds % 60;              // Remaining seconds

    // Output in formatted style
    printf(": %02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}




