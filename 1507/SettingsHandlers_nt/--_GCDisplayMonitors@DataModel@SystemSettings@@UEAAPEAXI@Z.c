/*
 * XREFs of ??_GCDisplayMonitors@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B93F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayMonitors@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B82F4 (--1CDisplayMonitors@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayMonitors *__fastcall SystemSettings::DataModel::CDisplayMonitors::`scalar deleting destructor'(
        SystemSettings::DataModel::CDisplayMonitors *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayMonitors::~CDisplayMonitors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
