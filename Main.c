/*
 * @author: YuZhangWang
 * @date: 2022-02-13 17:31:06
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>
#include <stdlib.h>

// 查询某一学生的平均成绩，并写入表格中
int OneGradeAverage(char Buff[5005][100])
{
    int Num = 0;
    while (1)
    {
        printf("%s\n", "请输入正确的需要查询平均成绩的学生学号(1-100):");
        scanf("%d", &Num);
        if (Num >= 0 && Num <= 100)
        {
            break;
        }
    }

    // 提取生成数据中所有的成绩
    int Grade[1000] = {0};
    int N = 0;
    for (int I = 9; I < 5005; I = I + 5)
    {
        Grade[N] = atoi(Buff[I]);
        N++;
    }

    // 进行某一学生平均成绩的查询
    int Sum = 0;
    int Tmp = (Num - 1) * 10;
    for (int I = Num * 10 - 1; I >= (Num - 1) * 10; I--, Tmp++)
    {
        Sum = Sum + Grade[Tmp];
    }

    printf("学号为%d学生的平均成绩为:%d\n", Num, Sum / 10);

    // 将某一学生的平均成绩传回表格中，并写入表格中
    FILE* PFile = fopen("D:/Code/C&C++/69StudentScoreTest/tmp/StudentData.xlsx", "r+");
    fseek(PFile, 0L, SEEK_END);
    fprintf(PFile, "学号为%d学生的平均成绩为:%d\n", Num, Sum / 10);
    fclose(PFile);

    return 0;
}

// 查询每一位学生的平均成绩
int AllGradeAverage(char Buff[5005][100])
{
    // 提取生成数据中所有的成绩
    int Grade[1000] = {0};
    int N = 0;
    for (int I = 9; I < 5005; I = I + 5)
    {
        Grade[N] = atoi(Buff[I]);
        N++;
    }

    // 将每一位学生的平均成绩输出并传回表格中
    FILE* PFile = fopen("D:/Code/C&C++/69StudentScoreTest/tmp/StudentData.xlsx", "a+");
    printf("所有学生的平均成绩为:\n");
    fprintf(PFile, "所有学生的平均成绩为:\n");
    for (int I = 0; I < 100; I++)
    {
        int Sum = 0;
        for (int J = 0; J < 10; J++)
        {
            Sum = Sum + Grade[I];
        }
        printf("学号为%d的张%d学生的平均成绩为:%d\n", I + 1, I + 1, Sum / 10);
        fprintf(PFile, "学号为%d的张%d学生的平均成绩为:%d\n", I + 1, I + 1, Sum / 10);
    }
    fclose(PFile);
    return 0;
}

int main()
{
    // 在tmp文件目录下创建一个允许读写地文件StudentData.xlsx
    FILE* PFile = fopen("D:/Code/C&C++/69StudentScoreTest/tmp/StudentData.xlsx", "w+");
    fputs("班级\t", PFile);
    fputs("姓名\t", PFile);
    fputs("学号\t", PFile);
    fputs("课程\t", PFile);
    fputs("成绩\n", PFile);

    // 生成计嵌一班的数据
    for (int I = 0; I < 50; I++)
    {
        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "C++课程设计");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "离散数学");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "面向对象C++程序设计");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "大学英语2");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "高等数学2");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "体育2");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "职业发展与就业创业指导1");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "互联网金融");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "计算机电子电路基础");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌一班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%d\t", I + 1);
        fprintf(PFile, "%s\t", "数据结构");
        fprintf(PFile, "%d\n", rand() % 101);
    }

    // 生成计嵌二班的数据
    for (int I = 0; I < 50; I++)
    {
        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "C语言程序设计");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "计算机专业导论");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "中国近现代史纲要");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "大学英语1");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "思想道德修养与法律基础");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "高等数学1");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "体育1");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "军事训练");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "军事理论");
        fprintf(PFile, "%d\n", rand() % 101);

        fputs("计嵌二班\t", PFile);
        fprintf(PFile, "%s", "张");
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%d\t", I + 51);
        fprintf(PFile, "%s\t", "心理健康教育与服务");
        fprintf(PFile, "%d\n", rand() % 101);
    }

    // 保存并关闭文件
    fclose(PFile);

    // 读取生成的文件，并输出
    FILE* Pf = fopen("D:/Code/C&C++/69StudentScoreTest/tmp/StudentData.xlsx", "r+");
    char Buff[5005][100] = {};
    int Flag = 0;

    for (int I = 0; I <= 1000; I++)
    {
        for (int J = 0; J < 5; J++)
        {
            fscanf(Pf, "%s", Buff[Flag]);
            printf("%-25s", Buff[Flag]);
            Flag++;
        }
        printf("\n");
    }

    // 查询某一学生的平均成绩
    OneGradeAverage(Buff);
    // 查询每一个学生的平均成绩
    AllGradeAverage(Buff);
    // 关闭并保存文件
    fclose(PFile);

    return 0;
}