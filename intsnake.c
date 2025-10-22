
#include"c.h"


  void intsnake(void)
{
    snake.body[0].x=wide/2;
    snake.body[0].y=height/2;
    snake.body[1].x=wide/2-1;
    snake.body[1].y=height/2;
    snake.size=2;
}

   void intfood(void)
 {
    
    
   food.x=rand()%wide;
   food.y=rand()%height;
 }
  void drawfood()
 {  COORD coord ={0};
    
   for(size_t i=0;i<snake.size;i++)
   {
      coord.X=snake.body[i].x;
    coord.Y=snake.body[i].y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
    if(i==0){
        putchar('7');
    }
    else{
        putchar('0');
    }


   }
   coord.X=food.x;
   coord.Y=food.y;
   SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
   putchar('*');
  
 }