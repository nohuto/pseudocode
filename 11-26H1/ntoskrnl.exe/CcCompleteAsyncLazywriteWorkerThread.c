/*
 * XREFs of CcCompleteAsyncLazywriteWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcCompleteAsyncLazywriteWorker
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcCompleteAsyncLazywriteWorkerThread(__int64 a1)
{
  char result; // al
  bool v2; // zf
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 *v7; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  result = 0;
  v2 = *(_DWORD *)(a1 + 32) == 8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    v5 = *(_QWORD *)(a1 + 56);
    v6 = *(_QWORD *)(a1 + 64);
    CcCompleteAsyncLazywriteWorker(a1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 832), &LockHandle);
    v7 = *(__int64 **)(v4 + 368);
    if ( *v7 != v4 + 360 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v4 + 360;
    *(_QWORD *)(a1 + 8) = v7;
    *v7 = a1;
    *(_QWORD *)(v4 + 368) = a1;
    --*(_DWORD *)(v4 + 376);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return CcDereferencePartitionAndPrivateVolumeCacheMap(v5, v6);
  }
  return result;
}
