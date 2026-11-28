/*
 * XREFs of ??_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180030660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ @ 0x180009DF8 (--1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccRegistryWatcher *__fastcall SystemSettings::DataModel::CAccRegistryWatcher::`vector deleting destructor'(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        char a2)
{
  SystemSettings::DataModel::CAccRegistryWatcher::~CAccRegistryWatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
