/*
 * XREFs of CcPostWorkQueueSpecial
 * Callers:
 *     CcQueueLazyWriteScanThreadForVolume
 * Callees:
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcPostWorkQueueSpecial(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // r14
  __int64 *v4; // rbx
  __int64 v5; // r15
  char v6; // si
  __int64 *v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 152);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    if ( ((*(_DWORD *)(a1 + 128) - 2) & 0xFFFFFFFD) != 0 )
    {
      CcPerfLogWorkItemEnqueue(
        a2,
        a1,
        0,
        0,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    else
    {
      CcPerfLogWorkItemEnqueue(
        a2,
        a1,
        0,
        1,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
  if ( !*(_BYTE *)(v3 + 196) )
  {
    v9 = (__int64 *)(v5 + 1560);
    v10 = *(__int64 **)(v5 + 1560);
    if ( v10 != (__int64 *)(v5 + 1560) )
    {
      if ( (__int64 *)v10[1] != v9 || (v11 = *v10, *(__int64 **)(*v10 + 8) != v10) )
      {
        __fastfail(3u);
      }
      *v9 = v11;
      *(_QWORD *)(v11 + 8) = v9;
      v4 = v10;
      v6 = 1;
      CcReferencePartitionAndPrivateVolumeCacheMap(v2, v5);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    v4[6] = a1;
    *v4 = 0LL;
    ExQueueWorkItemToPartition(v4, 0, *(_DWORD *)(v3 + 24));
  }
  return v6;
}
