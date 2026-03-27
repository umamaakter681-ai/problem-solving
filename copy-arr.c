#include <stdio.h>
int main(){
    scanf("%d",&n);
    int arr[n],copy[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        copy[i]=arr[n-1-i];
    }
      for(int i=0;i<n;i++){
        printf("%d\n",copy[i]);
      }
}



