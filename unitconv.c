#include <stdio.h>
#include <stdlib.h>

    float Len(float INL, int CHL);//length 
    float tim(float INti, int CHt);//time
    float w8(float INW, int CHW);//weight
    float tem(float INTi, int CHT);//temperature
    float vol(float INV, int CHV);//volume

int main() {

    //length variables
    int CHCL;
    float VALL;
        //length code stuff
        printf("choose a number for the length conversion you want from thefollowing menu;\n");
        printf("1. mm to m\n2. m to ft\n3. ft to cm\n4. km to cm\n\n");
        scanf("%d",&CHCL);
        printf("\nnow input the length of your initial unit\n");
        scanf("%f",&VALL);
        printf("\n\nthe length conversion results is %.4f\n\n", Len(VALL,CHCL));

    //time variables
    int CHCt;
    float VALt;
        //time code stuff
        printf("choose a number for the time conversion you want from the following menu;\n");
        printf("1. hours to seconds\n2. seconds to hours\n\n");
        scanf("%d",&CHCt);
        printf("\nnow input the duration of your initial unit\n");
        scanf("%f",&VALt);
        printf("\n\nthe time conversion results is %.4f\n\n", tim(VALt,CHCt));

    //Weight variables
    int CHCW;
    float VALW;
        //Weight code stuff
        printf("choose a number for the weight conversion you want from the following menu;\n");
        printf("1. kg to g\n2. kg to lbs\n3. lbs to kg\n4. ton to kg\n\n");
        scanf("%d",&CHCW);
        printf("\nnow input the weight of your initial unit\n");
        scanf("%f",&VALW);
        printf("\n\nthe weight conversion results is %.4f\n\n", w8(VALW,CHCW));

    //temperature variables
    int CHCT;
    float VALT;
        //temperature code stuff
        printf("choose a number for the thermal conversion you want from the following menu;\n");
        printf("1. celcius to fahreinheit\n2. fahreinheit to celcius\n\n");
        scanf("%d",&CHCT);
        printf("\nnow input the temperature of your initial unit\n");
        scanf("%f",&VALT);
        printf("\n\nthe temperature conversion results is %.4f\n\n", tem(VALT,CHCT));

    //volume variables
    int CHCV;
    float VALV;//Gabe Newel, steam
        //volume code stuff
        printf("choose a number for the volumetric conversion you want from the following menu;\n");
        printf("1. m^3 to ft^3\n2. cm^3 to m^3\n3. m^3 to liters\n\n");
        scanf("%d",&CHCV);
        printf("\nnow input the amount of your initial unit\n");
        scanf("%f",&VALV);
        printf("\n\nthe volume conversion results is %.4f\n\n", vol(VALV,CHCV));
    return 0;
}

//length local function
float Len(float INL, int CHL){
    float ansL;
    if(CHL<1||CHL>4){printf("READ THE INSTRUCTIONS!!!\n");exit(0);}
    switch (CHL){
        case 1://mm to m 
            ansL=INL/1000;
            break;
        case 2://m to ft
            ansL=INL*3.28;
            break;
        case 3://ft to cm
            ansL=INL*30.48;
            break;
        case 4://km to cm
            ansL=INL*100000;
            break;
        }
    return ansL;
}

//local time function
float tim(float INti, int CHt){
    float anst;
    if(CHt<1||CHt>2){printf("READ THE INSTRUCTIONS!!!\n");exit(0);}
    switch (CHt){
        case 1://hr to sec
            anst=INti*60*60;
            break;
        case 2://sec to hr
            anst=INti/(60*60);
            break;
        }
    return anst;
}

//w8 function
float w8(float INW, int CHW){
    float ansW;
    if(CHW<1||CHW>4){printf("READ THE INSTRUCTIONS!!!\n");exit(0);}
    switch (CHW){
        case 1://kg to g
            ansW=INW*1000;
            break;
        case 2://kg to lbs
            ansW=INW*2.20462;
            break;
        case 3://lbs to kg
            ansW=INW/2.2046;
            break;
        case 4://tons to kg
            ansW=INW*907.185;
            break;
        }
    return ansW;
}

//local temperature function
float tem(float INTi, int CHT){
    float ansT;
    if(CHT<1||CHT>2){printf("READ THE INSTRUCTIONS!!!\n");exit(0);}
    switch (CHT){
        case 1://c to f
            ansT=(INTi*(9/5.0))+32;
            break;
        case 2://f to c
            ansT=(INTi-32)/(9/5.0);
            break;
        }
    return ansT;
}

//volume function
float vol(float INV, int CHV){
    float ansV; 
    if(CHV<1||CHV>3){printf("READ THEINSTRUCTIONS!!!\n");exit(0);}
    switch (CHV){
        case 1://m^3 to ft^3
            ansV=INV*35.31;
            break;
        case 2://cm^3 to m^3
            ansV=INV/1000000;
            break;
        case 3://m^3 to liter
            ansV=INV*1000;
            break;
        }
    return ansV;
}