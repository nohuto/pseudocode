/*
 * XREFs of ??_GCConnectionRemoveVPNSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180063600
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionRemoveVPNSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180063288 (--1CConnectionRemoveVPNSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionRemoveVPNSetting *__fastcall SystemSettings::DataModel::CConnectionRemoveVPNSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CConnectionRemoveVPNSetting *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionRemoveVPNSetting::~CConnectionRemoveVPNSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
