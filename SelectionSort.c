#include <stdio.h>
void selecSort( int arr[], int n ){
int i,j,b;
for(i=0;i<n-1;i++){
    int smallestIndex=i;//Unsorted part ka 1st element 
     for ( j=i+1;j<n;j++){ 
        if (arr[j]<arr[smallestIndex] ){
            smallestIndex = j;
        }
     }
     b=arr[i];
     arr[i]=arr[smallestIndex];
     arr[smallestIndex]=b;
    }
}
int main(){

int arr[3]={8,6,7};
int n = 3;
selecSort(arr,n);

for ( int i =0 ;i<n;i++){
printf("%d ",arr[i]);

}
printf("\n");

return 0;
}