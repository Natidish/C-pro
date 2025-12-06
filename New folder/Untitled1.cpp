#include <iostream>
using namespace std;
class Result{
	int score;
	public:
		Result(int sScore){
			score = sScore;
		}
		void checkGrade(){
			if(score> 90 && score < 100){
				cout<<"A";
			}
			if(score> 80 && score < 89){
				cout<<"B";
			}
			if(score> 70 && score < 79){
				cout<<"C";
			}
				if(score> 60 && score < 69){
				cout<<"D";
		}
	
};
int main(){
	Result R1(92);
	R1.checkGrade();
	return 0;
	};

	
	
	



/*{
	private :
		int width;
		int height;
		public:
			Rectangle(int rWidth, int rHeight){
				width = rWidth;
				height = rHeight;
			
			}
void area(){
	int rArea = width*height;
	cout<<rArea;
	
}
void perimeter(){
	cout<<2*(width+height);
	
}
};
int main(){
	for(int i=0; i<=3; i++){
		int width, height;
		cout<<"Enter the width"<<endl;
		cin>>width;
		cout<<"Enter the height"<<endl;
		cin>>height;
		
		Rectangle R1(width, height);
		R1.area();
		cout<<endl;
		R1.perimeter();
		cout<<endl;
	}
}*/

