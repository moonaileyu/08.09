#include <iostream>
using namespace std;

class Car
{
private:
	char* model;
	char* country;
	char* color;
	int year;
	double price;
public:
	//Constructors
	Car()
	{
		model = nullptr;
		country = nullptr;
		color = nullptr;
		year = 0;
		price = 0;

		cout << "Constructor by default\n";
	}
	Car(const char* m, const char* c, const char* co, int y, double p)
	{
		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);

		country = new char[strlen(c) + 1];
		strcpy_s(country, strlen(c) + 1, c);

		color = new char[strlen(co) + 1];
		strcpy_s(color, strlen(co) + 1, co);

		year = y;

		price = p;

		cout << "Constructor by params\n";
	}
	//Destructor
	~Car()
	{
		cout << "Destructor\n";
		delete[] model;
		delete[] country;
		delete[] color;
	}
	//Get
	const char* GetModel()
	{
		return model;
	}
	const char* GetCountry()
	{
		return country;
	}
	const char* GetColor()
	{
		return color;
	}
	int GetYear()
	{
		return year;
	}
	double GetPrice()
	{
		return price;
	}
	//Set
	void SetModel(const char* NewModel)
	{
		if (model != nullptr)
		{
			delete[] model;
		}
		model = new char[strlen(NewModel) + 1];
		strcpy_s(model, strlen(NewModel) + 1, NewModel);
	}
	void SetCountry(const char* NewCountry)
	{
		if (country != nullptr)
		{
			delete[] country;
		}
		country = new char[strlen(NewCountry) + 1];
		strcpy_s(country, strlen(NewCountry) + 1, NewCountry);
	}
	void SetColor(const char* NewColor)
	{
		if (color != nullptr)
		{
			delete[] color;
		}
		color = new char[strlen(NewColor) + 1];
		strcpy_s(color, strlen(NewColor) + 1, NewColor);
	}
	void SetYear(int NewYear)
	{
		if (NewYear < 0)
		{
			year = 0;
		}
		else
		{
			year = NewYear;
		}
	}
	void SetPrice(double NewPrice)
	{
		if (NewPrice < 0)
		{
			price = 0;
		}
		else
		{
			price = NewPrice;
		}
	}

	void Init(const char* m, const char* c, const char* co, int y, double p)
	{
		if (model != nullptr) delete[] model;
		if (country != nullptr) delete[] country;
		if (color != nullptr) delete[] color;

		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);

		country = new char[strlen(c) + 1];
		strcpy_s(country, strlen(c) + 1, c);

		color = new char[strlen(co) + 1];
		strcpy_s(color, strlen(co) + 1, co);

		year = y;

		price = p;
	}

	void Print()
	{
		cout << "Model: " << model << "\nCountry: " << country << "\nColor: " << color << "\nYear: " << year << "\nPrice: " << price << endl;
	}
};

int main()
{
	Car obj1;

	obj1.Init("Porsche 911", "Germany", "Pink", 2011, 70000);
	obj1.Print();

	cout << "\nSetters: " << endl;
	obj1.SetModel("Lamborghini Huracan");
	obj1.SetCountry("Italy");
	obj1.SetColor("Yellow");
	obj1.SetYear(2024);
	obj1.SetPrice(250000);

	obj1.Print();

	cout << "\nGetters: " << endl;
	cout << "Model: " << obj1.GetModel() << endl;
	cout << "Country: " << obj1.GetCountry() << endl;
	cout << "Color: " << obj1.GetColor() << endl;
	cout << "Year: " << obj1.GetYear() << endl;
	cout << "Price: " << obj1.GetPrice() << endl;
}