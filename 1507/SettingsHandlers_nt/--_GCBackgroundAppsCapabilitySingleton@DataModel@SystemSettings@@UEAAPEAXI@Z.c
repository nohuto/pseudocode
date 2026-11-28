/*
 * XREFs of ??_GCBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180044550
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180009FD8 (--1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *__fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        char a2)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::~CBackgroundAppsCapabilitySingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
