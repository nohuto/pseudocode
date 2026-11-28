/*
 * XREFs of ??_GCConnectionVPNItemSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800636E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180063328 (--1CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionVPNItemSetting *__fastcall SystemSettings::DataModel::CConnectionVPNItemSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CConnectionVPNItemSetting *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionVPNItemSetting::~CConnectionVPNItemSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
