/*
 * XREFs of ??1CRemoveLocationTask@@QEAA@XZ
 * Callers:
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CRemoveLocationTask::~CRemoveLocationTask(LPITEMIDLIST *this)
{
  ILFree(*this);
  ILFree(this[1]);
}
