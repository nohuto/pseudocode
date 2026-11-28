/*
 * XREFs of Fl8DeleteGroup @ 0x1C0079620
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C0097650 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     FlpDeleteGroupUnderLock @ 0x1C0079664 (FlpDeleteGroupUnderLock.c)
 */

void __fastcall Fl8DeleteGroup(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *v1;
    RtlAcquireWriteLock(*v1 + 40, &LockHandle);
    FlpDeleteGroupUnderLock(v2, v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
