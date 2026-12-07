/*
 * XREFs of CcUpdateReadHistory
 * Callers:
 *     CcAsyncReadPrefetch
 *     CcMdlRead
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall CcUpdateReadHistory(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // rsi
  unsigned __int64 *v5; // rbx
  unsigned __int8 CurrentIrql; // di
  _QWORD *v7; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
  _InterlockedExchange64((volatile __int64 *)(v3 + 16), *(_QWORD *)(v3 + 32));
  _InterlockedExchange64((volatile __int64 *)(v3 + 24), *(_QWORD *)(v3 + 40));
  _InterlockedExchange64((volatile __int64 *)(v3 + 32), *a2);
  _InterlockedExchange64((volatile __int64 *)(v3 + 40), *a2 + a3);
  if ( (*(_DWORD *)(v4 + 152) & 0x200000) != 0
    && (unsigned int)((*(_DWORD *)(v3 + 32) >> 12) - (*(_DWORD *)(v3 + 24) >> 12)) > 1 )
  {
    v5 = (unsigned __int64 *)(*(_QWORD *)(v4 + 536) + 768LL);
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    LockHandle.LockQueue.Lock = v5;
    LockHandle.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v7 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v5, (__int64)&LockHandle);
      if ( v7 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v7);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v5);
    }
    *(_DWORD *)(v4 + 152) &= ~0x200000u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
