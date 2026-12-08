/*
 * XREFs of KiCompleteDirectSwitchThread
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     KeReleaseSemaphoreEx
 *     KiInsertQueue
 * Callees:
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KiCompleteDirectSwitchThread(struct _KPRCB *a1, _KTHREAD *a2)
{
  __int64 result; // rax
  unsigned __int64 updated; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int64 v7; // rsi
  signed __int32 *SchedulerAssist; // r8
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned __int64 QuantumTarget; // rax
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  result = *((unsigned int *)&a2->MiscFlags + 1);
  if ( (result & 0x20) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a2->116 + 1, 5u);
    _disable();
    updated = KiUpdateTotalCyclesCurrentThread(a1, (__int64)a2, 0LL);
    CurrentPrcb = KeGetCurrentPrcb();
    v7 = updated;
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    Next = a1->DeferredReadyListHead.Next;
    if ( Next )
    {
      QuantumTarget = a2->QuantumTarget;
      if ( QuantumTarget > v7 )
      {
        Next[-23].Next = (struct _SINGLE_LIST_ENTRY *)((char *)Next[-23].Next + QuantumTarget - v7);
      }
    }
    result = KiRemoveBoostThread(a1, a2);
    a2->QuantumTarget = v7;
  }
  return result;
}
