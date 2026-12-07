#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r0=0;
    int r1=0;
    int r2=0;
    int c0=0;
    int c1=0;
    int c2=0;
    int c3=0;
    int total=0;
    int i,j;
    /* TODO: 3x4 の行列を読み込み、行合計・列合計・全体合計を計算して出力 */
    for (i=0;i<ROWS;i++)
     for (j=0;j<COLS;j++)
         {
             scanf("%d",&mat[i][j]);
         }
    for(i=0;i<ROWS;i++)
    {
    for(j=0;j<COLS;j++)
    {
        total += mat[i][j];
        if(j==0)
        {
            c0 += mat[i][j];
        }
        if(j==1)
        {
            c1 += mat[i][j];
        }
        if(j==2)
        {
            c2 += mat[i][j];
        }
        if(j==3)
        {
            c3 += mat[i][j];
        }
    }

    }
        i = 0;
        j = 0;

    for(j=0;j<COLS;j++)
    {
    

    for(i=0;i<ROWS;i++)
    {
        
        if(i==0)
        {
            r0 += mat[i][j];
        }
        if(i==1)
        {
            r1 += mat[i][j];
        }
        if(i==2)
        {
            r2 += mat[i][j];
        }
    
    }
        
    }
    
    
    printf("row: %d %d %d\n",r0,r1,r2);
    printf("col: %d %d %d %d\n",c0,c1,c2,c3);
    printf("sum: %d",total);
    
    return 0;
}
