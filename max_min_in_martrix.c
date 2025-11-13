#include<stdio.h>
int main(){
    int n,i;
    printf("enter the number of elements in array:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the %d elements:",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    int min=arr[0];
    for(i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("maximum elements is:%d",max);
    printf("minimum element is:%d",min);
    return(0);
}