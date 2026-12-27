#include <stdio.h>
int main(){
    int a;
    int b;
    int sum, diff, product;
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("The values of a and b are:%d and %d\n",a,b);
    sum=a+b;
    diff=a-b;
    product=a * b;
    printf("sum=%d\n",sum);
    printf("diff=%d\n",diff);
    printf("product=%d\n",product);
}