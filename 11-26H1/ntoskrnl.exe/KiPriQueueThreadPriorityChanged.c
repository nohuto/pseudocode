/*
 * XREFs of KiPriQueueThreadPriorityChanged
 * Callers:
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 * Callees:
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiProcessThreadWaitList
 */

__int64 __fastcall KiPriQueueThreadPriorityChanged(volatile signed __int32 *a1, PKTHREAD a2)
{
  __int64 BasePriority; // rdi
  __int64 QueuePriority; // rbx
  bool v6; // r11
  int v7; // r8d
  __int64 result; // rax
  signed __int8 v9; // cf
  struct _KPRCB *CurrentPrcb; // rcx
  _DISPATCHER_HEADER *volatile Queue; // rcx

  BasePriority = a2->BasePriority;
  QueuePriority = (unsigned __int8)a2->QueuePriority;
  if ( (_DWORD)QueuePriority == (_DWORD)BasePriority )
  {
    goto LABEL_2;
  }
  v6 = 0;
  v7 = a2->QueuePriority & 0x100;
  if ( !v7 )
  {
    Queue = a2->Queue;
    _InterlockedDecrement((volatile signed __int32 *)&Queue[22].WaitListHead + QueuePriority);
    _InterlockedAdd((volatile signed __int32 *)&Queue[22].WaitListHead + BasePriority, 1u);
    v6 = (int)BasePriority < (int)QueuePriority;
  }
  result = v7 | (unsigned int)(unsigned __int8)BasePriority;
  a2->QueuePriority = result;
  if ( !v6 )
  {
LABEL_2:
    a2->ThreadLock = 0LL;
  }
  else
  {
    v9 = _interlockedbittestandset(a1, 7u);
    a2->ThreadLock = 0LL;
    if ( v9 )
    {
      result = KiActivateWaiterQueueWithNoLocks(a2, (unsigned __int64)a1, 0LL);
    }
    else
    {
      result = (__int64)KiActivateWaiterPriQueue((ULONG_PTR)a1, (__int64)a1);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( CurrentPrcb->DeferredReadyListHead.Next )
    {
      LOBYTE(result) = KiProcessThreadWaitList(CurrentPrcb, 1, 0, 0);
    }
  }
  return result;
}
