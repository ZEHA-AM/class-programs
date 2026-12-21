#include <stdio.h>
void main()
{
 int P,T,R,Si;
 printf("Enter values for principal amount\n");
 scanf("%d",&P);
 printf("enter the time\n");
 scanf("%d",&T);
 printf("enter the value for rate of interest\n");
 scanf("%d",&R);
 Si=(P*T*R)/100;
 printf("The simple interest is %d\n ",Si);
}
