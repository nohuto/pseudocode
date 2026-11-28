/*
 * XREFs of ??0CPinnedList@@QEAA@XZ @ 0x18017A9B4
 * Callers:
 *     ??0CStartMenuPin@@QEAA@XZ @ 0x18017A784 (--0CStartMenuPin@@QEAA@XZ.c)
 *     ??0CTaskbandPin@@QEAA@XZ @ 0x18017A930 (--0CTaskbandPin@@QEAA@XZ.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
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
