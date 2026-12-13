#include <stdio.h>
int main(){
  int a;
  int coins=0;
  printf("Change owed:");
  scanf("%d",&a);
  while(a<0){
    printf("Change owed:");
    scanf("%d",&a);
  }
  coins = coins+a/25;
  a=a%25;
  coins = coins+a/10;
  a=a%10;
  coins = coins+a/5;
  a=a%5;
  coins=coins+a;
  printf("%d\n",coins);
}