
//#define KEYPAD_C
#include "stdtypes.h"
#include "KeyPad.h"
#include "Calculator.h"
#include "LCD.h"

void Calculator(void)
{
	static u8 i=0,flag=0,flag2=0,flag3=1;
	static s32 num=0,result=0;
	u16 x;
	x=KEYPAD_GetKey();
	LCD_SetCursor(0,i);
	if(x!=NO_KEY)
	{
		if((x>='0'&&x<='9'))
		{
				if(flag==0)
				{
					LCD_SetCursor(0,0);
					LCD_WriteString("             ");
					flag=1;
					flag3=1;
					
				}
				LCD_SetCursor(0,i);
				i++;
				LCD_WriteChar(x);
				num=num*10+(x-'0');
				if(flag2==0)
				{
					result=num;
				}
			
		}
  /*=================================================================================
    =================================================================================*/
	else if(x=='=')
	{
			if(flag2==1)
			{
				result=result+num;
			}
			if(flag2==2)
			{
				result=result-num;
			}
			if(flag2==3)
			{
				result=result*num;
			}
			if(flag2==4)
			{
				if(num)
				{
					result=result/num;
				}
				else
				{
					LCD_SetCursor(1,0);
					LCD_WriteString("              ");
					LCD_SetCursor(1,0);
					LCD_WriteString("Unknown Value");
					
				}
			}
			if(flag2!=4||num!=0)
			{
				LCD_SetCursor(1,0);
				LCD_WriteString("              ");
				LCD_SetCursor(1,0);
				LCD_WriteNumber(result);
				num=0;
				i=0;
				flag=0;
				flag3=0;
				flag2=0;
				
			}
		
	}
/*=================================================================================
  =================================================================================*/
    else if(x=='c')
	{
			LCD_Clear();
			num=0;
			i=0;
			flag=0;
			flag3=1;
			result=0;
			
	}
/*=================================================================================
  =================================================================================*/
	else if((!(x>='0'&&x<='9')&&num!=0)  || (num==0&&result==0&&flag3))                        
		{
			
			
			 if(x=='+')
			{
				
				LCD_WriteChar(x);
				flag2=1;
				num=0;
				i++;
			}
			else if(x=='-')
			{
				LCD_WriteChar(x);
				flag2=2;
				num=0;
				i++;
			}
			else if(x=='*')
			{
				LCD_WriteChar(x);
				flag2=3;
				num=0;
				i++;
			}
			else if(x=='/')
			{   /**/
				LCD_WriteChar(x);
				flag2=4;
				num=0;
				i++;
			}
	}
 
 /*=================================================================================
   =================================================================================*/
	else if((!(x>='0'&&x<='9')&&num==0&&result)||(flag3==0&&result==0)   )
	{
		 if(x=='+')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=1;
				i=4;
				num=0;
				flag=1;
			}
			else if(x=='-')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=2;
				i=4;
				num=0;
				flag=1;
			}
			else if(x=='*')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=3;
				i=4;
				num=0;
				flag=1;
			}                                   
			else if(x=='/')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=4;
				i=4;
				num=0;
				flag=1;
			}
	}
  
		}
		
}
















/***********************************************************
#include "stdtypes.h"
#include "KeyPad.h"
#include "Calculator.h"
#include "LCD.h"

void Calculator(void)
{
	static u8 i=0,flag=0,flag2=0,flag3=0,flag4=0;
	static s32 num=0,result=0,result2;
	u16 x;
	x=KEYPAD_GetKey();
	LCD_SetCursor(0,i);
	if(x!=NO_KEY)
	{
		if((x>='0'&&x<='9'))
		{
			if(x>='0'&&x<='9')
			{
				
				
				if(flag==0)
				{
					LCD_SetCursor(0,0);
					LCD_WriteString("           ");
					flag=1;
					
				}
				LCD_SetCursor(0,i);
				i++;
				LCD_WriteChar(x);
				num=num*10+(x-'0');
				if(flag2==0)
				{
					result=num;
				}
				
			}
			/*
			if(x=='+')
			{
				LCD_WriteChar(x);
				flag2=1;
				i++;
				num=0;
			}
			if(x=='-')
			{
				LCD_WriteChar(x);
				flag2=2;
				i++;
				num=0;
			}
			if(x=='*')
			{
				LCD_WriteChar(x);
				flag2=3;
				i++;
				num=0;
			}
			if(x=='/')
			{
				LCD_WriteChar(x);
				flag2=4;
				i++;
				num=0;
			}
			if(x=='c')
			{				
				LCD_Clear();
				num=0;
				i=0;
				flag=0;
			}
			if(x=='=')
			{
				if(flag2==1)
				{
					result=result+num;
				}
				if(flag2==2)
				{
					result=result-num;
				}
				if(flag2==3)
				{
					result=result*num;
				}
				if(flag2==4)
				{
					if(num)
					{
						result=result/num;
					}
					else
					{
						LCD_SetCursor(1,0);
						LCD_WriteString("              ");
						LCD_SetCursor(1,0);
						LCD_WriteString("Unknown Value");
						
					}
					
				}
				if(flag2!=4||num!=0)
				{
					
				
				LCD_SetCursor(1,0);
				LCD_WriteString("              ");
				LCD_SetCursor(1,0);
				LCD_WriteNumber(result);
				num=0;
				i=0;
				flag=0;
				flag2=0;
				//flag3=1;
				//flag4=1;
				}
			}*//*
		}
		else if(!(x>='0'&&x<='9')&&num!=0)
		{
			/*if(x>='0'&&x<='9')
			{              
				if(flag2)
				{
					LCD_SetCursor(0,i);
					i++;
					LCD_WriteChar(x);
					num=num*10+(x-'0');
				}
			}*//*
			 if(x=='+')
			{
				/*i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);            
				LCD_WriteString("ANS");        
				//LCD_WriteNumber(result); *//*    
				LCD_WriteChar(x);
				flag2=1;
				num=0;
				i++;
				//i=4;
				
			
			}
			else if(x=='-')
			{
				/*i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=2;
				i=4;
				num=0;*//*
				LCD_WriteChar(x);
				flag2=2;
				num=0;
				i++;
				
			}
			else if(x=='*')
			{
				/*i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=3;
				i=4;
				num=0;*//*
				LCD_WriteChar(x);
				flag2=3;
				num=0;
				i++;
			}
			else if(x=='/')
			{
				/*i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=4;
				i=4;
				num=0;*//*
				LCD_WriteChar(x);
				flag2=4;
				num=0;
				i++;
			}
			if(x=='c')
			{
				
				LCD_Clear();
				num=0;
				i=0;
				flag=0;
				flag3=0;
			}
			if(x=='=')
			{
				if(flag2==1)
				{
					result=result+num; 
				}
				if(flag2==2)
				{
					result=result-num;
				}
				if(flag2==3)
				{
					result=result*num;
				}
				if(flag2==4)
				{
					if(num)
					{
						result=result/num;
					}
					else
					{
						LCD_SetCursor(1,0);
						LCD_WriteString("              ");
						LCD_SetCursor(1,0);
						LCD_WriteString("Unknown Value");
						
					}
				}
				if(flag2!=4||num!=0)
				{
					LCD_SetCursor(1,0);
					LCD_WriteString("              ");
					LCD_SetCursor(1,0);
					LCD_WriteNumber(result);
					num=0;
					i=0;
					flag=0;
					flag3=0;
					flag2=0;
					
				}
		}
	}
	else if(!(x>='0'&&x<='9')&&num==0)
	{
		 if(x=='+')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=1;
				i=4;
				num=0;
				flag=1;
			}
			else if(x=='-')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=2;
				i=4;
				num=0;
				flag=1;
			}
			else if(x=='*')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=3;
				i=4;
				num=0;
				flag=1;
			}
			else if(x=='/')
			{
				i=0;
				LCD_SetCursor(0,i);
				LCD_WriteString("           ");
				LCD_SetCursor(0,i);
				LCD_WriteString("ANS");
				LCD_WriteChar(x);
				flag2=4;
				i=4;
				num=0;
				flag=1;
			}
			if(x=='=')
			{
				if(flag2==1)
				{
					result=result+num;
				}
				if(flag2==2)
				{
					result=result-num;
				}
				if(flag2==3)
				{
					result=result*num;
				}
				if(flag2==4)
				{
					if(num)
					{
						result=result/num;
					}
					else
					{
						LCD_SetCursor(1,0);
						LCD_WriteString("              ");
						LCD_SetCursor(1,0);
						LCD_WriteString("Unknown Value");
						
					}
				}
				if(flag2!=4||num!=0)
				{
					LCD_SetCursor(1,0);
					LCD_WriteString("              ");
					LCD_SetCursor(1,0);
					LCD_WriteNumber(result);
					num=0;
					i=0;
					flag=0;
					flag3=0;
					flag2=0;
					
				}
			}
	}
		}
		
}
*/



