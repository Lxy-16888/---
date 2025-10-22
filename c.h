
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>
#include<Windows.h>
#include<conio.h>
#define wide 40
#define height 20



  extern int score;
extern  struct BODY 
{
    int x;
    int y;

}body;
extern    struct SNAKE
{
    struct BODY body[wide*height];//蛇身，蛇头

    int size;//蛇的大小
}snake;
 extern struct FOOD//食物
{
    int x;
    int y;
}food;
  typedef struct  {
    int X;
    int Y;
}coord;
 void intsnake(void);
 void intfood(void);