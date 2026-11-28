/*
 * XREFs of ??_ECFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800306A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180030360 (--1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFilterKeyBooleanSetting *__fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFilterKeyBooleanSetting::~CFilterKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
