/*
 * XREFs of ??_GWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089730
 * Callers:
 *     <none>
 * Callees:
 *     ??1WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180088B70 (--1WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *__fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        char a2)
{
  SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::~WiFiSenseSocialNetworkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
