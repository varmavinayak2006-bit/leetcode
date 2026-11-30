#include<stdio.h>
int main (){
    printf("enter the size of array\n") ;
    int numsSize ;
    scanf("%d",&numsSize) ;
    printf("enter the elements of array\n") ;
    int nums[numsSize] ;
    int i , j ;
    for ( i = 0 ; i < numsSize ; i++){
        scanf("%d",&nums[i]) ;
    }
    printf("enter the value you want to remove\n") ;
    int val ;
    scanf("%d",&val) ;
    int count = 0 ;
    for( i = 0 ; i < numsSize ; i++){
        if(nums[i] == val){
            nums[i] = -1 ;
            count++ ;
        }
    }
    int temp ;
   for ( i = 0 ; i < numsSize-1; i++){
    for ( j = 0 ; j < numsSize - 1 - i ;j++){
        if ( nums[j] < nums[j+1] ){
            temp = nums[j] ;
            nums[j] = nums[j+1] ;
            nums[j+1] = temp ;
        }
    }
   }
   for ( i = 0 ; i < numsSize - count ; i++){
    printf("%d\t",nums[i]) ;
   }
   printf("\ntotal numbers in array with value = %d is %d",val,count) ;
}