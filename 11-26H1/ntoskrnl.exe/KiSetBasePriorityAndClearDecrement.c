/*
 * XREFs of KiSetBasePriorityAndClearDecrement
 * Callers:
 *     KeRemovePriQueue
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiSetBasePriorityAndClearDecrement(__int64 a1, _BYTE *a2)
{
  struct _KPRCB *CurrentPrcb; // rsi
  char v5; // al
  struct _SINGLE_LIST_ENTRY *v6; // rdx
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // rcx
  __int64 result; // rax
  struct _KPRCB *v9; // rdx
  _QWORD *p_Next; // rcx

  if ( a2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( *a2 < *(_BYTE *)(a1 + 563) )
    {
      v5 = *(_BYTE *)(a1 + 793);
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        if ( v5 )
        {
          v6 = (struct _SINGLE_LIST_ENTRY *)(a1 + 816);
          if ( *(_QWORD *)(a1 + 816) == 1LL )
          {
            p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
            if ( CurrentPrcb != (struct _KPRCB *)-37424LL )
            {
              v6->Next = p_AbSelfIoBoostsList->Next;
              p_AbSelfIoBoostsList->Next = v6;
              _InterlockedIncrement16((volatile signed __int16 *)(a1 + 868));
              if ( !CurrentPrcb->AbDpc.DeferredContext )
              {
                KiInsertQueueDpc((ULONG_PTR)&CurrentPrcb->AbDpc, (__int64)CurrentPrcb, 0LL, 0LL, 0);
                CurrentPrcb->AbDpc.DeferredContext = (PVOID)1;
              }
            }
          }
        }
      }
      else if ( v5 )
      {
        v9 = (struct _KPRCB *)(a1 + 816);
        if ( *(_QWORD *)(a1 + 816) == 1LL )
        {
          p_Next = &CurrentPrcb->AbSelfIoBoostsList.Next;
          if ( CurrentPrcb != (struct _KPRCB *)-37424LL )
          {
            *(_QWORD *)&v9->MxCsr = *p_Next;
            *p_Next = v9;
            _InterlockedIncrement16((volatile signed __int16 *)(a1 + 868));
            AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v9);
          }
        }
      }
    }
    *(_BYTE *)(a1 + 563) = *a2;
  }
  result = 61455LL;
  *(_BYTE *)(a1 + 870) = 0;
  *(_WORD *)(a1 + 518) &= 0xF00Fu;
  return result;
}
