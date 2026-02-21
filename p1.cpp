#include <iostream>
#include <iomanip>
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsMainScreen.h"
#include "clsUtil.h"
#include "clsUser.h"
#include"clsLoginScreen.h"
#include "clsCurrency.h"
int main(){


	while (true) {

		if (!clsLoginScreen::ShowLoginScreen()) {
			break;
		}
	}
    system("pause>0");
    return 0;
}