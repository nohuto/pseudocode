/*
 * XREFs of ??_ECRegionCountrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E5DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E5B0C (--1-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRegionCountrySetting *__fastcall SystemSettings::DataModel::CRegionCountrySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CRegionCountrySetting *this,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::~CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
