/*
 * XREFs of ??_ECStickyKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800307A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStickyKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003050C (--1CStickyKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CStickyKeyBooleanSetting *__fastcall SystemSettings::DataModel::CStickyKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CStickyKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CStickyKeyBooleanSetting::~CStickyKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
