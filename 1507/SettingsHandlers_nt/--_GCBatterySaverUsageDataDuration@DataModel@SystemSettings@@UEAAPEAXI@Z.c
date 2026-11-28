/*
 * XREFs of ??_GCBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C480
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BD18 (--1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageDataDuration::~CBatterySaverUsageDataDuration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
