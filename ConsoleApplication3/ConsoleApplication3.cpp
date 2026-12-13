//Question 1
double[] prices = { 25.5, 40.0, 33.75 };
Console.WriteLine(prices[1]);
Output: 40



//estion 2
int[, ] shelfCopies = new int[2, 2];
shelfCopies[0, 0] = 3;
shelfCopies[0, 1] = 5;
shelfCopies[1, 0] = 1;
shelfCopies[1, 1] = 4;
Console.WriteLine(shelfCopies[1, 0]);
Output:
1


Question 3
static void PrintWelcomeMessage()
{
	Console.WriteLine("Welcome to the Library!");
}
static void Main()
{
	PrintWelcomeMessage();
}
Output:
Welcome to the Library!


Question 4
static void PrintBookTitle(string title)
{
	Console.WriteLine("Book title: " + title);
}
static void Main()
{
	PrintBookTitle("Clean Code");
}
Output:
Book title : Clean Code


Question 5
static void AddBonusPages(int pages)
{
	pages = pages + 50;
}
static void Main()
{
	int pages = 400;
	AddBonusPages(pages);
	Console.WriteLine(pages);
}
Output:
400
Why : I expect 400. An int is passed by value, so the method only gets a copy of pages.The + 50
changes the copy, not the original variable.



Question 6
static void ApplyDiscount(double[] prices)
{
	prices[0] = prices[0] - 5;
}
static void Main()
{
	double[] prices = { 25.5, 40.0 };
	ApplyDiscount(prices);
	Console.WriteLine(prices[0]);
}
Output:
20.5
Why : I expect 20.5.An array is a reference type, so the method gets the same array(not a copy).
Changing prices[0] inside the method changes the original array.



Question 7
static void AddBonusPagesByRef(ref int pages)
{
	pages = pages + 50;
}
static void Main()
{
	int pages = 400;
	AddBonusPagesByRef(ref pages);
	Console.WriteLine(pages);
}
Output:
450
Why : In Question 5 the result was 400, here it is 450. With ref the method works on the real
variable and not on a copy, so the + 50 stays.



Question 8
static void ReplaceArray(ref double[] prices)
{
	prices = new double[] { 10.0, 12.5, 15.0 };
}
static void Main()
{
	double[] prices = { 25.5, 40.0 };
	ReplaceArray(ref prices);
	Console.WriteLine(prices.Length);
}
Output:
3
Why : The array had 2 items before.With ref the method can replace the whole array, so prices
now points to the new array with 3 items.



Question 9
static void PrintBookInfo(string title, int pages = 300)
{
	Console.WriteLine("Title: " + title + ", Pages: " + pages);
}
static void Main()
{
	PrintBookInfo("Clean Code"); // uses the default 300
	PrintBookInfo("Refactoring", 448); // uses my own number
}
Output:
Title: Clean Code, Pages : 300
Title : Refactoring, Pages : 448



Question 10
// pages is written before title
PrintBookInfo(pages : 464, title : "Clean Code");
Output:
Title: Clean Code, Pages : 464
Why : With named arguments the order does not matter because each value has its name