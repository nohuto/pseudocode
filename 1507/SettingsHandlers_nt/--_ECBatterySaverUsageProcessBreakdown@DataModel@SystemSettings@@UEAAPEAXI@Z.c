/*
 * XREFs of ??_ECBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C540
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BE5C (--1CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageProcessBreakdown *__fastcall SystemSettings::DataModel::CBatterySaverUsageProcessBreakdown::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageProcessBreakdown *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageProcessBreakdown::~CBatterySaverUsageProcessBreakdown(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
