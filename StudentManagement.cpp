#include <stdio.h>

int main() {
    int marks[100];
    int n = 0, choice, i;
    int highest;
    float average, sum;

    while (1) {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student Marks\n");
        printf("2. Display All Marks\n");
        printf("3. Calculate Average\n");
        printf("4. Find Highest Mark\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of students: ");
                scanf("%d", &n);

                if (n <= 0 || n > 100) {
                    printf("Invalid number of students!\n");
                    n = 0;
                    break;
                }

                for (i = 0; i < n; i++) {
                    printf("Enter mark for student %d: ", i + 1);
                    scanf("%d", &marks[i]);
                }
                break;

            case 2:
                if (n == 0) {
                    printf("No data available!\n");
                } else {
                    printf("Student Marks:\n");
                    for (i = 0; i < n; i++) {
                        printf("Student %d: %d\n", i + 1, marks[i]);
                    }
                }
                break;

            case 3:
                if (n == 0) {
                    printf("No data available!\n");
                } else {
                    sum = 0;
                    for (i = 0; i < n; i++) {
                        sum += marks[i];
                    }
                    average = sum / n;
                    printf("Average Marks: %.2f\n", average);
                }
                break;

            case 4:
                if (n == 0) {
                    printf("No data available!\n");
                } else {
                    highest = marks[0];
                    for (i = 1; i < n; i++) {
                        if (marks[i] > highest) {
                            highest = marks[i];
                        }
                    }
                    printf("Highest Mark: %d\n", highest);
                }
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
