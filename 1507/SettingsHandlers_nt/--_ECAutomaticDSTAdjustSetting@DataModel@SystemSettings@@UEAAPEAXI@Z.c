/*
 * XREFs of ??_ECAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E89D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8524 (--1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutomaticDSTAdjustSetting *__fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::~CAutomaticDSTAdjustSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
