/*
 * XREFs of ??_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180009E2C (--1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vector deleting destructor'(
        void **this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::~CBatterySaverUsageDataSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
