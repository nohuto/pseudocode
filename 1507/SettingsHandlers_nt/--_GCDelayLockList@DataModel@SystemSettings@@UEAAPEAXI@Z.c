/*
 * XREFs of ??_GCDelayLockList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D64F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D62A8 (--1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDelayLockList *__fastcall SystemSettings::DataModel::CDelayLockList::`scalar deleting destructor'(
        SystemSettings::DataModel::CDelayLockList *this,
        char a2)
{
  SystemSettings::DataModel::CDelayLockList::~CDelayLockList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
