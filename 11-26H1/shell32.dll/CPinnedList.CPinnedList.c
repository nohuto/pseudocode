/*
 * XREFs of ??0CPinnedList@@QEAA@XZ
 * Callers:
 *     ??0CStartMenuPin@@QEAA@XZ
 *     ??0CTaskbandPin@@QEAA@XZ
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CPinnedList *__fastcall CPinnedList::CPinnedList(CPinnedList *this)
{
  CPinnedList *v1; // rdx
  CPinnedList *result; // rax

  CObjectWithSite::CObjectWithSite((CPinnedList *)((char *)this + 48));
  result = v1;
  *((_DWORD *)v1 + 16) = 0;
  return result;
}
