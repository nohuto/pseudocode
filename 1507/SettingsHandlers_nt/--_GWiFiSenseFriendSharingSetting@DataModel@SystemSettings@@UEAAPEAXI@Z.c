/*
 * XREFs of ??_GWiFiSenseFriendSharingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089620
 * Callers:
 *     <none>
 * Callees:
 *     ??1WiFiSenseFriendSharingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180088800 (--1WiFiSenseFriendSharingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiSenseFriendSharingSetting *__fastcall SystemSettings::DataModel::WiFiSenseFriendSharingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::WiFiSenseFriendSharingSetting *this,
        char a2)
{
  SystemSettings::DataModel::WiFiSenseFriendSharingSetting::~WiFiSenseFriendSharingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
