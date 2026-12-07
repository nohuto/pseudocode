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

char __fastcall CcAsyncLazywriteWorkerThread(__int64 a1, __int64 a2)
{
  char result; // al
  bool v3; // zf
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 *v9; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v11; // [rsp+38h] [rbp-40h] BYREF

  result = 0;
  v3 = *(_DWORD *)(a1 + 32) == 7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v11, 0, sizeof(v11));
  if ( v3 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(_QWORD *)(a1 + 56);
    v8 = v5 + 288;
    *(_DWORD *)(*(_QWORD *)(v5 + 352) + 4LL * *(unsigned int *)(a1 + 40)) = 0;
    if ( (*(_DWORD *)(v6 + 1616) & 2) != 0 )
    {
      CcAsyncLazywriteWorkerMulti(a1);
    }
    else
    {
      CcAsyncLazywriteWorker(a1, a2);
    }
    *(_DWORD *)(*(_QWORD *)(v5 + 352) + 4LL * *(unsigned int *)(a1 + 40)) = -1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 832), &LockHandle);
    v9 = *(__int64 **)(v5 + 296);
    if ( *v9 != v8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 8) = v9;
    *(_QWORD *)a1 = v8;
    *v9 = a1;
    *(_QWORD *)(v5 + 296) = a1;
    --*(_DWORD *)(v5 + 304);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6
      && *(_DWORD *)(v5 + 304) <= 1u
      && *(_QWORD *)(v6 + 992) >= (unsigned __int64)*(unsigned int *)(v6 + 1040)
      && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v6 + 1600) + 5000000LL )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &v11);
      CcNotifyWriteBehindVolume(v6, 32);
      KeReleaseInStackQueuedSpinLock(&v11);
    }
    return CcDereferencePartitionAndPrivateVolumeCacheMap(v7, v6);
  }
  return result;
}
