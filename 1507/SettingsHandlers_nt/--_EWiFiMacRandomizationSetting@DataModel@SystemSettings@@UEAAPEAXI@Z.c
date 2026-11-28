/*
 * XREFs of ??_EWiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089560
 * Callers:
 *     ??_EWiFiMacRandomizationSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180013740 (--_EWiFiMacRandomizationSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1WiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800884F4 (--1WiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiMacRandomizationSetting *__fastcall SystemSettings::DataModel::WiFiMacRandomizationSetting::`vector deleting destructor'(
        SystemSettings::DataModel::WiFiMacRandomizationSetting *this,
        char a2)
{
  SystemSettings::DataModel::WiFiMacRandomizationSetting::~WiFiMacRandomizationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
