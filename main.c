#include <stdio.h>
#include <stdlib.h>

//函数声明：计算模块
double calc (double a ,double b , char op);

int main()
{
    double num1 ,num2,res ;
    char op ;
    int flag = 1 ;

    printf("====简易计算器====\n");
    printf("支持：+ - * / \n");

    //循环计算，可连续使用
    while (flag){
        printf("\n请输入表达式：");
        scanf("%lf%c%lf",&num1 ,&op,&num2);

        while (getchar() != '\n');


        //调用计算函数
        res = calc(num1, num2,op);
        printf("计算结果：%.1f\n", res);


        //选择是否继续
        printf("是否继续计算？1继续/0退出:");
        scanf("%d",&flag);

        while (getchar()!= '\n');
    }

    printf("计算器已退出\n");
    return 0;

}


//运算逻辑封装成函数
double calc(double a , double b , char op){
    switch(op)
    {
    case '+':
        return a+b;
    case '-':
        return a-b;
    case '*':
        return a*b;
    case '/':
        //0不能做除数
        if (b==0)
        {
            printf("o不能做除数\n");
            return 0;

        }
        return a/b;
    default:
        printf("做不了\n");
        return 0 ;


    }

}
