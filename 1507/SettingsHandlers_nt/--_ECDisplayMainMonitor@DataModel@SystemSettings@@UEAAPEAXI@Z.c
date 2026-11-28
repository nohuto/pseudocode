/*
 * XREFs of ??_ECDisplayMainMonitor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B9380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayMainMonitor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B80B0 (--1CDisplayMainMonitor@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayMainMonitor *__fastcall SystemSettings::DataModel::CDisplayMainMonitor::`vector deleting destructor'(
        SystemSettings::DataModel::CDisplayMainMonitor *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayMainMonitor::~CDisplayMainMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
