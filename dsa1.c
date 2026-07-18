#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of the array: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int a,b;
    printf("Enter the value of a and b: ");
    scanf("%d%d",&a,&b);

  int mindist=-1;
  int lasta=-1;
  int lastb=-1;
  for(int i=0;i<n;i++)
  {
    if(arr[i]==a)
        lasta=i;
    if(arr[i]==b)
        lastb=i;
    if(lasta !=-1 || lastb!=-1)
    {
        int dist=abs(lasta-lastb);
        if(mindist==-1 || dist<mindist)
            mindist=dist;
    }
  }
  printf("The minimum distance between %d and %d is: %d\n",a,b,mindist);
}