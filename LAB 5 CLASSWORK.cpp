#include <stdio.h>

int main(){
	
	int device, code;
	
	printf("Select device type (1.Laptop, 2.Smartphone, 3.Router) : ");
	scanf("%d",&device);
	
	switch(device){
		
		case 1:
			printf("\nChoose code (10.Won't turn on, 11.Overheating  , 12.Slow performance) :");
			scanf("%d",&code);
			
			switch(code){
				case 10:
					printf("\nCheck power adapter and battery connections. \nTry a different power outlet. \nRemovebattery and hold power button for 30 seconds.");
					break;
				case 11:
					printf("\nClean fans and ensure proper ventilation. \nCheck for dust accumulation. \nUse a cooling pad. \nMonitor CPU usage.");
					break;
				case 12:
					printf("\nRun system diagnostics and check resource usage. \nScan for malware. \nUpgrade RAM if necessary. \nDefragmenthard drive.");
					break;
				default:
					printf("\nInvalid choice!");
			}
			break;
		case 2:
			printf("\nChoose code (20.Battery drains fast, 21.No signal , 22.Touchscreen unresponsive) :");
			scanf("%d",&code);
			
			switch(code){
				case 20:
					printf("\nRun battery calibration tool and check for background apps.\n Reduce screen brightness. \nDisable unnecessary connectivity features.");
					break;
				case 21:
					printf("\nCheck SIM card and network settings. \nToggle airplane mode. \nUpdate carrier settings. \nCheck for network outages.");
					break;
				case 22:
					printf("\nPerform screen calibration test. \nClean screen surface.\nRestart device. \nCheck forsoftware updates.");
					break;
				default:
					printf("\nInvalid choice!");
			}
			break;
		case 3:
			printf("\nChoose code (30.No internet connection, 31.Wi-Fi signal weak, 32.Device can't connect) :");
			scanf("%d",&code);
			
			switch(code){
				case 30:
					printf("\nCheck ISP status and router cables. \nRestart modem and router. \nCheck WAN connection settings. \nVerify internet subscription.");
					break;
				case 31:
					printf("\nReposition router and check antenna connections. \nReduce interference from other devices. \nChange Wi-Fi channel. \nConsider range extender.");
					break;
				case 32:
					printf("\nCheck MAC filtering andDHCP settings. \nVerify Wi-Fi password. \nRestart connecting device. \nCheck for IPconflicts.");
					break;
				default:
					printf("\nInvalid choice!");
			}
			break;
			
		default:
			printf("\nInvalid choice!");
	}
	return 0;
}
