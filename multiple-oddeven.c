#include<stdio.h>
int main(){
    int n,arr[100];
    scanf("%d ",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int even_arr[100],even=0;
    int odd_arr[100],odd=0;

    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            even_arr[even]=arr[i];
            even++;
        }
        else if(arr[i]%2!=0)
            {
            odd_arr[odd]=arr[i];
            odd++;
        }
    }

     printf("even:") ;
     for(int i=0;i<even;i++)  {
        printf("%d ",even_arr[i]);
     }
      printf("\nodd:") ;
     for(int i=0;i<odd;i++)  {
        printf("%d ",odd_arr[i]);
     }
    }





