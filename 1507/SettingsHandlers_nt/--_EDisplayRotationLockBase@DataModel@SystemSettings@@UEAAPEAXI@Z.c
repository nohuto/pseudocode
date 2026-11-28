/*
 * XREFs of ??_EDisplayRotationLockBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C8650
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayRotationLockBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C850C (--1DisplayRotationLockBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayRotationLockBase *__fastcall SystemSettings::DataModel::DisplayRotationLockBase::`vector deleting destructor'(
        SystemSettings::DataModel::DisplayRotationLockBase *this,
        char a2)
{
  SystemSettings::DataModel::DisplayRotationLockBase::~DisplayRotationLockBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
