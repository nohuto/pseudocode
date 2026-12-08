/*
 * XREFs of CcAsyncLazywriteWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcNotifyWriteBehindVolume
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcAsyncLazywriteWorkerThread(__int64 a1)
{
  char result; // al
  bool v2; // zf
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 *v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v10; // [rsp+38h] [rbp-40h] BYREF

  result = 0;
  v2 = *(_DWORD *)(a1 + 32) == 7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v10, 0, sizeof(v10));
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    v5 = *(_QWORD *)(a1 + 64);
    v6 = *(_QWORD *)(a1 + 56);
    v7 = v4 + 288;
    *(_DWORD *)(*(_QWORD *)(v4 + 352) + 4LL * *(unsigned int *)(a1 + 40)) = 0;
    if ( (*(_DWORD *)(v5 + 1616) & 2) != 0 )
    {
      CcAsyncLazywriteWorkerMulti(a1);
    }
    else
    {
      CcAsyncLazywriteWorker(a1);
    }
    *(_DWORD *)(*(_QWORD *)(v4 + 352) + 4LL * *(unsigned int *)(a1 + 40)) = -1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &LockHandle);
    v8 = *(__int64 **)(v4 + 296);
    if ( *v8 != v7 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 8) = v8;
    *(_QWORD *)a1 = v7;
    *v8 = a1;
    *(_QWORD *)(v4 + 296) = a1;
    --*(_DWORD *)(v4 + 304);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v5
      && *(_DWORD *)(v4 + 304) <= 1u
      && *(_QWORD *)(v5 + 992) >= (unsigned __int64)*(unsigned int *)(v5 + 1040)
      && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v5 + 1600) + 5000000LL )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &v10);
      CcNotifyWriteBehindVolume(v5, 32);
      KeReleaseInStackQueuedSpinLock(&v10);
    }
    return CcDereferencePartitionAndPrivateVolumeCacheMap(v6, v5);
  }
  return result;
}
