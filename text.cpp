//#include<iostream>
//using namespace std;
//int main()
//{
//	int a[]={1,2,3};
//	for(int i=0;i<3;i++)
//	{
//		cout<<"a[i]is->%p"<<&a[i]<<endl;
//	}
//	int *b=new int [3];
//	b[0]=1;
//	b[1]=2;
//	b[3]=3;
//	for(int i=0;i<3;i++)
//	{
//		cout<<"b[i]is->%p"<<&b[i]<<endl;
//	}
//}
#include<iostream>
using namespace std;

int main()
{
    // 先定义x，后定义y、arr
    int x = 10;
    int y = 20;
    int arr[3] = {1,2,3};

    // 打印地址
    printf("&x = %p\n", &x);
    printf("&y = %p\n", &y);
    printf("&arr[0] = %p\n", &arr[0]);
    printf("&arr[1] = %p\n", &arr[1]);
    printf("&arr[2] = %p\n", &arr[2]);

    return 0;
}