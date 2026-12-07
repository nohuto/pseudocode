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

__int64 __fastcall KiPriQueueThreadPriorityChanged(volatile signed __int32 *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  bool v6; // r11
  int v7; // r8d
  __int64 result; // rax
  signed __int8 v9; // cf
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v11; // rcx

  v4 = *(char *)(a2 + 563);
  v5 = (unsigned __int8)*(_DWORD *)(a2 + 540);
  if ( (_DWORD)v5 == (_DWORD)v4 )
  {
    goto LABEL_2;
  }
  v6 = 0;
  v7 = *(_DWORD *)(a2 + 540) & 0x100;
  if ( !v7 )
  {
    v11 = *(_QWORD *)(a2 + 232);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 4 * v5 + 536));
    _InterlockedAdd((volatile signed __int32 *)(v11 + 4 * v4 + 536), 1u);
    v6 = (int)v4 < (int)v5;
  }
  result = v7 | (unsigned int)(unsigned __int8)v4;
  *(_DWORD *)(a2 + 540) = result;
  if ( !v6 )
  {
LABEL_2:
    *(_QWORD *)(a2 + 64) = 0LL;
  }
  else
  {
    v9 = _interlockedbittestandset(a1, 7u);
    *(_QWORD *)(a2 + 64) = 0LL;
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
      return KiProcessThreadWaitList(CurrentPrcb, 1LL, 0LL, 0LL);
    }
  }
  return result;
}
