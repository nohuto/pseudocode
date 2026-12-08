/*
 * XREFs of ExpConvertExclusiveToSharedLite
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpApplyPriorityBoost
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWakeWaitChain
 */

void __fastcall ExpConvertExclusiveToSharedLite(PERESOURCE a1)
{
  ULONG ActiveEntries; // edx
  volatile signed __int32 *SharedWaiters; // rax
  ULONG NumberOfSharedWaiters; // ebx
  UCHAR WaiterPriority; // si
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+50h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&a1->SpinLock, &LockHandle);
  ActiveEntries = a1->ActiveEntries;
  a1->ReservedLowFlags &= ~0x80u;
  SharedWaiters = (volatile signed __int32 *)a1->SharedWaiters;
  a1->SharedWaiters = 0LL;
  NumberOfSharedWaiters = a1->NumberOfSharedWaiters;
  a1->NumberOfSharedWaiters = 0;
  v7 = SharedWaiters;
  a1->ActiveEntries = ActiveEntries + NumberOfSharedWaiters;
  WaiterPriority = a1->WaiterPriority;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeWakeWaitChain(&v7, 0, 0);
  if ( NumberOfSharedWaiters && WaiterPriority )
  {
    ExpApplyPriorityBoost((__int64)a1, 65280, KeGetCurrentThread());
  }
  __incgsdword(0x9134u);
}
