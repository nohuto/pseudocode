/*
 * XREFs of ??_GCDisplayMonitor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B93B8
 * Callers:
 *     ??_ECDisplayMonitor@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180013950 (--_ECDisplayMonitor@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDisplayMonitor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B8128 (--1CDisplayMonitor@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayMonitor *__fastcall SystemSettings::DataModel::CDisplayMonitor::`scalar deleting destructor'(
        SystemSettings::DataModel::CDisplayMonitor *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayMonitor::~CDisplayMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
