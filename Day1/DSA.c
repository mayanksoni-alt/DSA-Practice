// count even or odd numbers in the matrix
#include <stdio.h>

int main(){

    int arr[100], n, i;
    int sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("ENter the elements of the array: ");
    for (i =0; i<n; i++){
        scanf("%d", &arr[i]);
        sum = arr[i] + sum;
    }

    printf("Array :");
    
    int min =arr[0];
    int max = arr[0];
    for(i = 1; i<n; i++){
      printf(" %d", arr[i]);
       if(arr[i] < min){ 
          min = arr[i];
       } 
    } 

     for(i = 1; i<n; i++){
       if(arr[i] > max){ 
          max = arr[i];
       } 
    } 
    // count even and odd
    int even =0, odd =0, Negative =0, Positive = 0, Zero=0;
    for( i = 0; i < n; i++){
      if(arr[i]%2 == 0 ){
         even += 1;
      } else if (arr[i]%2 != 0 ){
         odd += 1;
      } 

      if (arr[i] < 0 ){
         Negative += 1;
      } else if (arr[i] > 0 ){
         Positive += 1;
      } else {
         Zero +=1;
      }
    }

     

printf("\n");
printf("MIN: %d\n", min);
printf("MAX: %d\n", max);
printf("Even: %d\n", even);
printf("Odd: %d\n", odd);
printf("Negative: %d\n", Negative);
printf("Positive: %d\n", Positive);
printf("Zeros: %d\n", Zero);

}
