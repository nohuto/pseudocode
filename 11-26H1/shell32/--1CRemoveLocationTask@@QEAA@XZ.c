/*
 * XREFs of ??1CRemoveLocationTask@@QEAA@XZ @ 0x18052A974
 * Callers:
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x18052A9FC (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRemoveLocationTask::~CRemoveLocationTask(LPITEMIDLIST *this)
{
  ILFree(*this);
  ILFree(this[1]);
}
