#include <stdio.h>
int main()
{
  int amount = 98;
  //-------------------
    int T50 = amount / 50;
    amount = amount - (T50 * 50);
    int T20 = amount / 20;
    amount = amount - (T20 * 20);
    int T5 =amount / 5;
    amount = amount - (T5 * 5);
    printf("1: %d\n5: %d\n20: %d\n50: %d",amount,T5,T20,T50);
}