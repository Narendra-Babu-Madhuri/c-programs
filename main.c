#include <stdio.h>

int main() {
    //1.add two numbers 
    /*int a, b, sum;
    printf("enter value a:");
    scanf("%d", &a);
    printf("enter value b:");
    scanf("%d", &b);
    sum = a+b;
    printf("sum = %d", sum); */

    //2.swap two numbers
    /*int a, b, c;
    printf("enter value a:");
    scanf("%d", &a);
    printf("enter value b:");
    scanf("%d", &b);
    c = a;
    a = b;
    b = c;
    printf("new value of a and b: %d,%d",a,b);*/

    //3.simple interest
    /*float principal, time, rate_of_interest, si;
    printf("enter principal amount:");
    scanf("%f",&principal);
    printf("enter time:");
    scanf("%f",&time);
    printf("enter rate_of_interest:");
    scanf("%f",&rate_of_interest);
    si = ((principal*time*rate_of_interest)/100);
    printf("si=%.2f",si); */

    //4.area of circle
    float radius, area;
    printf("enter radius:");
    scanf("%f", &radius);
    area = 3.14*radius*radius;
    printf("%f", area);
    return 0;
}