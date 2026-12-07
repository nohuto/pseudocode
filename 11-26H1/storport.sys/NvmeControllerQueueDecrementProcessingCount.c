/*
 * XREFs of NvmeControllerQueueDecrementProcessingCount
 * Callers:
 *     NvmeAdapterCompleteControllerQueueRequest
 *     NvmeAdapterProcessControllerQueueRequestAsync
 *     NvmeAdapterProcessControllerQueueRequestSync
 * Callees:
 *     <none>
 */

void __fastcall NvmeControllerQueueDecrementProcessingCount(__int64 a1)
{
  KSPIN_LOCK *v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 88) + 720LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v2, &LockHandle);
  --*(_WORD *)(a1 + 146);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
