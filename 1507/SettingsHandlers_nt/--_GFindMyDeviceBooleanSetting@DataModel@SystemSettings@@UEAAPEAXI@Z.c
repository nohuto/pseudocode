/*
 * XREFs of ??_GFindMyDeviceBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014F610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E20C (--1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::FindMyDeviceBooleanSetting *__fastcall SystemSettings::DataModel::FindMyDeviceBooleanSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::FindMyDeviceBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
