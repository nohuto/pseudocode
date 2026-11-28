/*
 * XREFs of ??_GDisplayRotationLockSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C8730
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C85D4 (--1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayRotationLockSetting *__fastcall SystemSettings::DataModel::DisplayRotationLockSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::DisplayRotationLockSetting *this,
        char a2)
{
  SystemSettings::DataModel::DisplayRotationLockSetting::~DisplayRotationLockSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
