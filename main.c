/*
     Write a C program to input the principal amount, rate, and time, then calculate simple interest.


 */
#include <stdio.h>
#include <stdlib.h>

int main()
{
  float principal,rate,time;
  printf("Enter principal:");
  scanf("%f",&principal);
  printf("Enter rate:");
  scanf("%f",&rate);
  puts("Enter time:");
  scanf("%f",&time);
float Simple_Interest =(principal*rate*time)/100;
  printf(" Simple_Interest=%f", Simple_Interest);


    return 0;
}
