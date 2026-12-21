#include<stdio.h>
#include<string.h>
void main()
{
char str1[20],str2[20];
printf("enter string1\n");
scanf("%s",str1);
strcpy(str2,str1);
printf("The copied string is=%s\n",str2);
}
