#include <stdio.h>
#include <math.h>

int main()
{
    float height = 0;
    float weight = 0;
    float bmi= 0;

    printf("Welcome to BMI Calculator\n");

    printf("Please enter your height in meter\n");
    scanf("%f", &height);

    printf("Please enter your weight in Kilograms\n");
    scanf("%f", &weight);

    bmi = weight/pow(height,2);

    printf("Your BMI is: %.2f\n",bmi);

    if(bmi< 18.5)
    {
        printf("You are underweight");
    } else if(bmi >= 18.5 && bmi <24.9)
    {
        printf("Your wight in normal");
    } else if(bmi >= 25 && bmi<=29.9)
    {
        printf("You are Overweight");
    } else if(bmi > 30)
    {
        printf("You are obese");
    }
    return 0;
}