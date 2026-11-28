/*
 * XREFs of ??_ECBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C580
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BED4 (--1CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar *__fastcall SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::~CBatterySaverUsageProcessProgressBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
