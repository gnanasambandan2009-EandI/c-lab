#include <stdio.h>

int main()


{
    printf("Marks and Average by Gnanasambandan\n");

    int mark1, mark2, mark3, mark4, mark5;
    int sum = 0;
    float avg = 0;

    printf("Please enter marks for 5 subjects:\n");

    scanf("%d %d %d %d %d",
          &mark1, &mark2, &mark3, &mark4, &mark5);

    sum = mark1 + mark2 + mark3 + mark4 + mark5;

    printf("Sum of 5 subjects is %d\n", sum);

    avg = sum / 5.0;

    printf("Average is %.2f\n", avg);

    return 0;
}
