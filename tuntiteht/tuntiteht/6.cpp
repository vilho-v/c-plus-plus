#include <iostream>
using namespace std;




// ok tää ei oo template mut mä unohdin sen
bool all_equal(int* taul);





// they say u need the count of the array also but I dont think u do
bool all_equal(int* taul) {
	
	int prevVal;
	string prevString;

	// before looping do one step to avoid nulls
	prevVal = *taul;

	taul++;

	while (true)
	{
		// when the pointer exits the bounds of the array, break
		if (taul == NULL) break;


		// This only returns true if ALL values match so just use the first as reference
		if (*taul != prevVal)
		{
			return false;
		}

		

		taul++;
	}


	return true;
}


class Opiskelija {

public: 

	Opiskelija()
	{
		opintopisteet = 0;
	}



	// returns a clone of the score int
	int GetPoints()
	{
		return this->opintopisteet;
	}



	// for the sake of testing
	void SetPoints(int num)
	{
		this->opintopisteet = num;
	}


private:
	int opintopisteet;
};


int main()
{
	Opiskelija* oppilaat[10];
	int pisteluvut[10];
		


	Opiskelija vilho;
	Opiskelija juuso;
	Opiskelija friedrich;

	oppilaat[0] = &vilho;
	oppilaat[1] = &juuso;
	oppilaat[2] = &friedrich;


	// cointoss for modifying one students points for testin
	if (rand() % 2) friedrich.SetPoints(2);

	// i guess this is where u need the arr length
	int len = 3;

	for (int i = 0; i < len; i++)
	{
		if (oppilaat[i] == NULL) break;
		pisteluvut[i] = oppilaat[i]->GetPoints();
	}
	




	cout <<"opiskelijoiden luvut samoja: " <<  all_equal(pisteluvut) << endl;



	


	return 0;
}