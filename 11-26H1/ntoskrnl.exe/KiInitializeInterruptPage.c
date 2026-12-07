/*
 * XREFs of ?KiInitializeInterruptPage@@YAXPEAU_KPRCB@@PEAX@Z
 * Callers:
 *     KeAllocateInterrupt
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall KiInitializeInterruptPage(struct _KPRCB *a1, _SLIST_ENTRY *a2)
{
  _SLIST_HEADER *p_InterruptObjectPool; // rsi
  __int64 i; // rbx

  p_InterruptObjectPool = &a1->InterruptObjectPool;
  for ( i = 0LL; i != 12; ++i )
  {
    RtlpInterlockedPushEntrySList(p_InterruptObjectPool, &a2[20 * i]);
  }
}
