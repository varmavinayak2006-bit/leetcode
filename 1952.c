#include<stdio.h>
int main ()
{
    printf("enter the number\n") ;
    int n ;
    scanf("%d",&n) ;
    int count = 0 ;
    int i = 1 ;
    for ( i = 1 ; i <= n ; i++){
        if( n %i == 0){
            count++ ;
        }
    }
    if ( count == 3) printf("true") ;
    else printf("false") ;

}