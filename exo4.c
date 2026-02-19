#include <stdio.h>
int main(){
    float moy;
    printf("saisir votre moy");
    scanf("%f",&moy);
    if (moy<10){
        printf("vous etes recale");
    }else
    if(moy>=10 && moy<12){
        printf("vous avez la mention passable");
    }else
    if(moy>=12 && moy<14){
        printf("vous avez la mention assez bien");
    }else
    if(moy>=14 && moy<16){
        printf("vous avez la mention bien");
    }else
    if(moy>=16)
        printf("vous avez la mention tres bien");
    else{
    if(moy<=8)
        printf("vous avezredouble");
    }

return 0;
}
