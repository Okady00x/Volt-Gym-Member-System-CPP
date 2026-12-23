#include <iostream>
using namespace std;

void ReadWeights (float weights[3])
{
	cout << "Please Enter Week 1 Weight \n";
	cin >> weights[0];
	cout << "Please Enter Week 2 Weight \n";
	cin >> weights[1];
	cout << "Please Enter Week 3 Weight \n";
	cin >> weights[2];
	
}

float AverageWeights(float weights[3])
{
	float Result = (weights[0]+weights[1]+weights[2])/3;
	return Result;
}

void PrintWeights (float weights[3])
{
	cout << "==========================================\n";
	cout << "	VOLT GYM MEMBER REPORT\n";
	cout << "==========================================\n";
	cout << " Week 1 Weight: " << weights[0] <<" Kg" << endl;
	cout << " Week 2 Weight: " << weights[1] <<" Kg" << endl;
	cout << " Week 3 Weight: " << weights[2] <<" Kg" << endl;
	cout << "Average Weight: " << AverageWeights(weights) << endl;
	cout << "==========================================\n";
}

void RegisterVisit(int &RemainingVisits)
{
	--RemainingVisits;
}

int main()
{
	float weight[3];

	ReadWeights(weight);
	PrintWeights(weight);
	int InitialVisits = 12;
	float AverageWeightOfWeeks = AverageWeights(weight);
	cout << "Initial Visits: " << InitialVisits << endl;
	RegisterVisit(InitialVisits);
	cout << "Remaining Visits After First Visit: " << InitialVisits << endl;
	RegisterVisit(InitialVisits);
	cout << "Remaining Visits After Second Visit: " << InitialVisits << endl;

	return 0;
	
}