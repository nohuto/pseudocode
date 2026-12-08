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

__int64 __fastcall KiSetBasePriorityAndClearDecrement(PKTHREAD a1, _BYTE *a2)
{
  struct _KPRCB *CurrentPrcb; // rsi
  volatile unsigned __int8 AbOwnedEntryCount; // al
  _SINGLE_LIST_ENTRY *p_IoSelfBoostsEntry; // rdx
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // rcx
  __int64 result; // rax
  struct _KPRCB *v9; // rdx
  _QWORD *p_Next; // rcx

  if ( a2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( *a2 < a1->BasePriority )
    {
      AbOwnedEntryCount = a1->AbOwnedEntryCount;
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        if ( AbOwnedEntryCount )
        {
          p_IoSelfBoostsEntry = &a1->IoSelfBoostsEntry;
          if ( a1->IoSelfBoostsEntry.Next == (struct _SINGLE_LIST_ENTRY *)1 )
          {
            p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
            if ( CurrentPrcb != (struct _KPRCB *)-37424LL )
            {
              p_IoSelfBoostsEntry->Next = p_AbSelfIoBoostsList->Next;
              p_AbSelfIoBoostsList->Next = p_IoSelfBoostsEntry;
              _InterlockedIncrement16(&a1->KeReferenceCount);
              if ( !CurrentPrcb->AbDpc.DeferredContext )
              {
                KiInsertQueueDpc((ULONG_PTR)&CurrentPrcb->AbDpc, (__int64)CurrentPrcb, 0LL, 0LL, 0);
                CurrentPrcb->AbDpc.DeferredContext = (PVOID)1;
              }
            }
          }
        }
      }
      else if ( AbOwnedEntryCount )
      {
        v9 = (struct _KPRCB *)&a1->IoSelfBoostsEntry;
        if ( a1->IoSelfBoostsEntry.Next == (struct _SINGLE_LIST_ENTRY *)1 )
        {
          p_Next = &CurrentPrcb->AbSelfIoBoostsList.Next;
          if ( CurrentPrcb != (struct _KPRCB *)-37424LL )
          {
            *(_QWORD *)&v9->MxCsr = *p_Next;
            *p_Next = v9;
            _InterlockedIncrement16(&a1->KeReferenceCount);
            AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v9);
          }
        }
      }
    }
    a1->BasePriority = *a2;
  }
  result = 61455LL;
  a1->DecayBoost = 0;
  a1->PriorityDecrement &= 0xF00Fu;
  return result;
}
