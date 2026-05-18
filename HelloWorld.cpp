#include <iostream>

int main()
{
	double time{};
	double filament_price{};
	double filament_weight{};
	double profit{};
	double time_value{ 0.2 };
	double electricity{0.2};
	std::cout << "Profit Calculator For 3D Printing :" << '\n';
	std::cout << "=======================================================================================================" << '\n';
	std::cout << "Print Time (HOURS) : ";
	std::cin >> time;
	std::cout << "Price Of Filament (EUR) and Weight Of The Print (KG) : ";
	std::cin >> filament_price >> filament_weight;
	std::cout << "Desired Profit (PERCENT), " << "(Recommended Around 70 Percent) : ";
	std::cin >> profit;
	std::cout << "Price For Customer : " << time_value * time + filament_price * filament_weight + time * electricity + (time_value * time + filament_weight * filament_price + time * electricity) * (profit / 100) << " EUR." << '\n';
	std::cout << "=======================================================================================================" << '\n';
	std::cout << "Raw Profit: " << (time_value * time + filament_weight * filament_price + time * electricity) * (profit / 100) << " EUR." << '\n';
	std::cout << "Expenses: " << time_value * time + filament_price * filament_weight + time * electricity << " EUR.";
	std::cout << '\n' << '\n' << " (Raw Profit Is Calculated From your Expenses On The Print) " <<'\n' << '\n' << ".-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.";
	return 0;
}