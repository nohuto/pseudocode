/*
 * XREFs of ??_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002ED60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002EC20 (--1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseKeyBooleanSetting *__fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseKeyBooleanSetting::~CMouseKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
