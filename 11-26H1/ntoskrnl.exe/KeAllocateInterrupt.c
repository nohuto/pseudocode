/*
 * XREFs of KeAllocateInterrupt
 * Callers:
 *     IopConnectInterrupt
 * Callees:
 *     ?KiInitializeInterruptPage@@YAXPEAU_KPRCB@@PEAX@Z
 *     MmAllocateIndependentPages
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall KeAllocateInterrupt(struct _KPRCB *a1)
{
  _SLIST_HEADER *p_InterruptObjectPool; // rdi
  int v3; // esi
  _SLIST_ENTRY *result; // rax

  p_InterruptObjectPool = &a1->InterruptObjectPool;
  v3 = a1->SchedulerSubNode->Affinity.Reserved[0];
  while ( 1 )
  {
    result = RtlpInterlockedPopEntrySList(p_InterruptObjectPool);
    if ( result )
    {
      break;
    }
    result = (_SLIST_ENTRY *)MmAllocateIndependentPages(0x1000uLL, v3);
    if ( !result )
    {
      return result;
    }
    KiInitializeInterruptPage(a1, result);
  }
  result[18].Next = (_SLIST_ENTRY *)a1;
  return result;
}
