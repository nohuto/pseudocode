/*
 * XREFs of ??_GCNetworkSelectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007900C
 * Callers:
 *     ??_ECNetworkSelectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x1800136F0 (--_ECNetworkSelectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180078AEC (--1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkSelectionSetting *__fastcall SystemSettings::DataModel::CNetworkSelectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNetworkSelectionSetting::~CNetworkSelectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
