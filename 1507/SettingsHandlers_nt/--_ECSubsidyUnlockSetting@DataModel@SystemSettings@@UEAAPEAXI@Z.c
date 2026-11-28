/*
 * XREFs of ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079044
 * Callers:
 *     ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z @ 0x180013700 (--_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180078C34 (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSubsidyUnlockSetting *__fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        char a2)
{
  SystemSettings::DataModel::CSubsidyUnlockSetting::~CSubsidyUnlockSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
