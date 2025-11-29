# c-3
larger and smaller
#include <stdio.h>
#include <stdlib.h>
  int main()
  {
      int a,b,large,small;
      printf("Enter the value of a:");
      scanf("%d",&a);
      printf("Enter the value of b:");
      scanf("%d",&b);
      large=(a+b+abs(a-b))/2;
      small=(a+b-abs(a-b))/2;
      printf("larger=5d,smaller=%d",large,small);
      return 0;
  }
