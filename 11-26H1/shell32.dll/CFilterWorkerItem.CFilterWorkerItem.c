/*
 * XREFs of ??0CFilterWorkerItem@@QEAA@XZ
 * Callers:
 *     CFilterWorkerItem_CreateInstance
 * Callees:
 *     <none>
 */

CFilterWorkerItem *__fastcall CFilterWorkerItem::CFilterWorkerItem(CFilterWorkerItem *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFilterWorkerItem::`vftable';
  return this;
}
