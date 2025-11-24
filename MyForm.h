#pragma once

namespace lz2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::ListBox^ listBox1;
	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->SuspendLayout();
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(7) {
				L"Лінія", L"Прямокутник", L"Зафарбований прямокутник",
					L"Еліпс", L"Зафарбований еліпс", L"Сектор", L"Зірка"
			});
			this->listBox1->Location = System::Drawing::Point(615, 380);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(211, 100);
			this->listBox1->TabIndex = 0;
			this->listBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox1_SelectedIndexChanged);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(838, 492);
			this->Controls->Add(this->listBox1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {

		Graphics^ graf = this->CreateGraphics();
		Pen^ pn = gcnew Pen(Color::Blue, 3);
		SolidBrush^ br = gcnew SolidBrush(Color::DarkRed);

		graf->Clear(Color::White);

		switch (listBox1->SelectedIndex)
		{
		case 0: // Лінія
			graf->DrawLine(pn, 18, 18, 300, 360);
			break;

		case 1: // Прямокутник
			graf->DrawRectangle(pn, 10, 10, 250, 150);
			break;

		case 2: // Зафарбований прямокутник
			graf->FillRectangle(br, 50, 50, 200, 120);
			break;

		case 3: // Еліпс
			graf->DrawEllipse(pn, 100, 50, 150, 100);
			break;

		case 4: // Зафарбований еліпс
			graf->FillEllipse(br, 100, 50, 150, 100);
			break;

		case 5: // Сектор
			graf->FillPie(br, 100, 50, 150, 150, 45, 120);
			graf->DrawPie(pn, 100, 50, 150, 150, 45, 120);
			break;

		case 6: // Зірка
		{
			array<Point>^ starPoints = {
				Point(150,  50),   // верхня вершина
				Point(180, 120),
				Point(260, 120),
				Point(200, 170),
				Point(220, 250),
				Point(150, 200),
				Point(80,  250),
				Point(100, 170),
				Point(40,  120),
				Point(120, 120)
			};

			graf->FillPolygon(Brushes::Yellow, starPoints);   // зафарбована зірка
			graf->DrawPolygon(pn, starPoints);                // контур зірки
			break;


		}
		}
	}
	};
}
