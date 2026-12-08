#include<stdio.h>
void main()
{
int a[50],i,n,key,flag=0,pos=-1;
printf("Enter the limit:");
scanf("%d",&n);
printf("Enter te element to be inserted:\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("Enter the element to find:\n");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
flag=1;
pos=i;
break;
}
}
if(flag==1)
{
printf("Element found at position %d",pos+1);
}
else
{
printf("Element not found");
}
}
