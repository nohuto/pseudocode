/*
 * XREFs of CcCachemapUninitWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcDebugExceptionFilter
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcPerfLogWorkItemComplete
 *     CcPerfLogWorkItemDequeue
 *     CcWriteBehind
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

char __fastcall CcCachemapUninitWorkerThread(__int64 a1)
{
  __int64 v2; // r13
  __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // r14
  struct _KLOCK_ENTRY *v5; // rdx
  _SLIST_ENTRY *NextWorkQueueEntry; // r14
  __int64 *v7; // rax
  __int64 v9; // [rsp+48h] [rbp-60h] BYREF
  _SLIST_ENTRY *v10; // [rsp+50h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+10h]

  v9 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 32) != 5 )
  {
    KeBugCheckEx(0x34u, 0x1CF2uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 72);
  v12 = *(_QWORD *)(a1 + 64);
  while ( 1 )
  {
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v2 + 832);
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
      v5 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v2 + 832), (__int64)&LockHandle);
      if ( v5 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v5);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v2 + 832));
    }
    NextWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWorkQueueEntry(a1, v3, (_QWORD *)(v3 + 120));
    if ( !NextWorkQueueEntry )
    {
      break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (xmmword_140FC1C10 & 0x20000) != 0 )
    {
      CcPerfLogWorkItemDequeue((__int64)NextWorkQueueEntry);
    }
    if ( LODWORD(NextWorkQueueEntry[8].Next) == 2 )
    {
      v10 = NextWorkQueueEntry;
      CcWriteBehind((__int64)NextWorkQueueEntry[1].Next, (__int64)&v9, v3);
    }
    if ( (xmmword_140FC1C10 & 0x20000) != 0 )
    {
      CcPerfLogWorkItemComplete((__int64)NextWorkQueueEntry);
    }
    CcFreeWorkQueueEntry(NextWorkQueueEntry);
  }
  v7 = *(__int64 **)(v3 + 168);
  if ( *v7 != v3 + 160 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v3 + 160;
  *(_QWORD *)(a1 + 8) = v7;
  *v7 = a1;
  *(_QWORD *)(v3 + 168) = a1;
  --*(_DWORD *)(v3 + 176);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return CcDereferencePartitionAndPrivateVolumeCacheMap(v2, v12);
}
