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

void __fastcall CcUpdateReadHistory(PFILE_OBJECT a1, __int64 *a2, unsigned int a3)
{
  PVOID PrivateCacheMap; // r9
  _QWORD *SharedCacheMap; // rsi
  unsigned __int64 *v5; // rbx
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v7; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  PrivateCacheMap = a1->PrivateCacheMap;
  SharedCacheMap = a1->SectionObjectPointer->SharedCacheMap;
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 2, *((_QWORD *)PrivateCacheMap + 4));
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 3, *((_QWORD *)PrivateCacheMap + 5));
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 4, *a2);
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 5, *a2 + a3);
  if ( (SharedCacheMap[19] & 0x200000) != 0
    && (unsigned int)((*((_DWORD *)PrivateCacheMap + 8) >> 12) - (*((_DWORD *)PrivateCacheMap + 6) >> 12)) > 1 )
  {
    v5 = (unsigned __int64 *)(SharedCacheMap[67] + 768LL);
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
      v7 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v5, (__int64)&LockHandle);
      if ( v7 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v7);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v5);
    }
    *((_DWORD *)SharedCacheMap + 38) &= ~0x200000u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
