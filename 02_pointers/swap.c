#include <stdio.h>
void swap (int *a, int *b)

{
int temp=*a;
*a=*b;
*b=temp;
}

int main ()
{
int d=8;
int c=20;
printf ("До d=%d\n", d);
printf ("До с=%d\n", c);

swap (&d,&c);
printf ("После d=%d\n", d);
printf ("После с=%d\n", c);


  
  return 0;
}
