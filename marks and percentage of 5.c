#include <stdio.h>

int main()
{
    int marks1, marks2, marks3, marks4, marks5;
    float percentage;

    printf("Enter marks for 5 subjects: ");
    scanf("%d%d%d%d%d", &marks1, &marks2, &marks3, &marks4, &marks5);

    percentage = (marks1 + marks2 + marks3 + marks4 + marks5) / 5.0;

    printf("Percentage = %.2f\n", percentage); 

    if (percentage >= 90)
        printf("Grade: A\n");
    else if (percentage >= 80)
        printf("Grade: B\n");
    else if (percentage >= 70)
        printf("Grade: C\n");
    else if (percentage >= 60)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");

    return 0;
}