/*
 * XREFs of CcPostWorkQueueRegular
 * Callers:
 *     CcPostWorkQueue
 * Callees:
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcPostWorkQueueRegular(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v5; // r15
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 **v9; // rcx
  __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 152);
  v5 = *(_QWORD *)(a1 + 144);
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
  if ( *(_DWORD *)(a1 + 128) == 3
    && *(_QWORD *)(v3 + 104) != v3 + 104
    && (*(_QWORD *)(v2 + 1056) >= *(_QWORD *)(v2 + 1080) >> 2
     || *(_QWORD *)(v2 + 1056) > *(_QWORD *)(**(_QWORD **)(v2 + 8) + 22464LL) >> 1)
    && !CcIsWriteBehindThreadpoolAtLowPriority(v2) )
  {
    *(_BYTE *)(v3 + 224) = 1;
  }
  v7 = *(__int64 **)(a2 + 8);
  if ( *v7 != a2 )
  {
LABEL_6:
    __fastfail(3u);
  }
  *(_QWORD *)a1 = a2;
  v8 = 0LL;
  *(_QWORD *)(a1 + 8) = v7;
  *v7 = a1;
  *(_QWORD *)(a2 + 8) = a1;
  if ( !*(_BYTE *)(v3 + 196) )
  {
    v9 = (__int64 **)(v3 + 56);
    if ( *v9 != (__int64 *)v9
      && (*(_DWORD *)(a1 + 128) != 2 || (unsigned int)(*(_DWORD *)(v3 + 188) + 1) <= *(_DWORD *)(v2 + 1288)) )
    {
      v8 = *v9;
      if ( (__int64 **)(*v9)[1] != v9 )
      {
        goto LABEL_6;
      }
      v10 = *v8;
      if ( *(__int64 **)(*v8 + 8) != v8 )
      {
        goto LABEL_6;
      }
      *v9 = (__int64 *)v10;
      *(_QWORD *)(v10 + 8) = v9;
      ++*(_DWORD *)(v3 + 48);
      CcReferencePartitionAndPrivateVolumeCacheMap(v2, v5);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    *v8 = 0LL;
    ExQueueWorkItemToPartition(v8, 0, *(_DWORD *)(v3 + 24));
  }
}
