#include <stdio.h>
int main(){
    int a;
    float b;
    float sum;
    printf("Enter the values of a and b:");
    scanf("%d,%f",&a,&b);
    printf("The values of a and b are: %d and %f\n", a, b);
    
    sum=a+b;
    printf("The value of sum is: %f\n", sum);
    return 0;
}