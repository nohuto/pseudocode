/*
 * XREFs of CleanupFilterData @ 0x14015AFE0
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 */

void CleanupFilterData()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)&FilterLock, &LockHandle);
  v0 = StoredRules;
  StoredRules = 0LL;
  TcpipTraceFiltersExist = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0x54466354u);
}
