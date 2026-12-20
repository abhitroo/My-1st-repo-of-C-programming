#include <stdio.h>
int main(){
    int i,value,found=0,pos=-1;

    int n;
    printf(" Enter size of array ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array itself ");
    for ( i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf(" Enter the number to be deleted ");
    scanf("%d",&value);
for ( i=0;i<n;i++){
    if( arr[i]==value){
    found = 1;
    pos = i;
    break;
    }
}

if (found==1){
    for(i=pos;i<n-1;i++){
    arr[i]=arr[i+1];}
    n--;
    printf(" Array after deletion ");
    for (i=0;i<n;i++){
        printf("%d ",arr[i]);

    }
}else { printf(" Invalid element found ");
    }

return 0;
}




