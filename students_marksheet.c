#include<stdio.h>

int main() {

    int marks, roll_number;
    char name[50];
    float total_marks,percentage,e,h,s,sst,m;

    printf("\n\n______________________________________________________________________________________\n");
    printf("\n                                  FILL THE INFORMATION ");
    printf("\n________________________________________________________________________________________\n");

    printf("\nENTER THE NAME: ");
    scanf("%49s",name);

    printf("\nENTER THE ROLL NUMBER: ");
    scanf("%d",&roll_number);

    printf("________________________________________________________________________________________\n");

    printf("\n                    ENTER THE MARKS OF EACH SUBJECTS  \n");
    
    printf("________________________________________________________________________________________\n");

    printf("\nENGLISH: ");
    scanf("%f",&e);
    printf("\nHINDI: ");
    scanf("%f",&h);
    printf("\nSCIENCE: ");
    scanf("%f",&s);
    printf("\nSOCIAL SCIENCE: ");
    scanf("%f",&sst);
    printf("\nMATHEMATICS: ");
    scanf("%f",&m);

    if(e<0 || e>100 || h<0 || h>100 ||  s<0 || s>100  || sst<0 || sst>100 || m<0 || m>100 )
    {
        printf("\nINVALID MARKS\n");
        return 0;
        }

    printf("________________________________________________________________________________________\n");

    printf("\n                               RESULT\n");

    printf("________________________________________________________________________________________\n");

    printf("\nSTUDENT's NAME - %s\n",name);
    printf("\nROLL NUMBER - %d\n",roll_number);


    total_marks = e + h + s + sst + m;
    printf("\nTOTAL MARKS = %.2f\n",total_marks);

    percentage = total_marks/500*(100);
    printf("\nPERCENTAGE = %.2f\n",percentage);

    if(percentage>=90 && percentage<=100)
    {
        printf("\nGRADE - A+\n");
    }

    else if(percentage>=80 && percentage<90)
    {
        printf("\nGRADE - A\n");
    }

    else if(percentage>=70 && percentage<80)
    {
        printf("\nGRADE - B+\n");
    }

    else if(percentage>=60 && percentage<70)
    {
        printf("\nGRADE - B\n");
    }

    else if(percentage>=50 && percentage<60)
    {
        printf("\nGRADE - C\n");
    }

    else if(percentage>=40 && percentage<50)
    {
        printf("\nGRADE - D\n");
    }

    else
{
    printf("\nGRADE - FAIL\n");
}

printf("\n________________________________________________________________________________________\n");

printf("\n                              SUBJECT WISE\n");

printf("\n________________________________________________________________________________________\n");

if(e>=33)
{
    printf("\n PASS IN ENGLISH\n");
}

else 
{
    printf("\n FAIL IN ENGLISH\n");
}


if(h>=33)
{
    printf("\n PASS IN HINDI\n");
}

else 
{
    printf("\n FAIL IN HINDI\n");
}


if(s>=33)
{
    printf("\n PASS IN SCIENCE\n");
}

else 
{
    printf("\n FAIL IN SCIENCE\n");
}


if(sst>=33)
{
    printf("\n PASS IN SOCIAL SCIENCE\n");
}

else 
{
    printf("\n FAIL IN SOCIAL SCIENCE\n");
}


if(m>=33)
{
    printf("\n PASS IN MATHEMATICS\n");
}

else 
{
    printf("\n FAIL IN MATHEMATICS\n");
}

printf("________________________________________________________________________________________\n");

printf("\n                          FINAL RESULT \n");

printf("\n________________________________________________________________________________________\n");

    if(e>=33 && h>=33 && s>=33 && sst>=33 && m>=33)
    {
        printf("\nRESULT - PASS\n");
    }

    else 
    {
        printf("\nRESULT - FAIL\n");
    }

    return 0;

}
