/*
 * XREFs of ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXK@Z @ 0x1801D6DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDelayLockList::HandleNotification(
        SystemSettings::DataModel::CDelayLockList *this)
{
  *((_BYTE *)this + 144) = 0;
  SystemSettings::DataModel::CDelayLockList::_InitPossibleValues((SystemSettings::DataModel::CDelayLockList *)((char *)this - 184));
}
