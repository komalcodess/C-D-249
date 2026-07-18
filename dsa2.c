#include <stdio.h>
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

    int temp=0;   
    for(int i=0;i<n;i++)
    {
        temp = temp^arr[i];   
    }
    printf("The element that appears odd number of times is: %d\n",temp);
}