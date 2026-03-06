#include <stdio.h>

int main() {

    int n, i;
    float marks[50], sum = 0, average;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    average = sum / n;

    printf("Average Marks = %.2f\n", average);

    if(average >= 90)
        printf("Grade: A");
    else if(average >= 75)
        printf("Grade: B");
    else if(average >= 50)
        printf("Grade: C");
    else
        printf("Grade: Fail");

    return 0;
}