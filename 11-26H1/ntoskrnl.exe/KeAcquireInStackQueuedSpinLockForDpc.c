/*
 * XREFs of KeAcquireInStackQueuedSpinLockForDpc
 * Callers:
 *     DifKeAcquireInStackQueuedSpinLockForDpcWrapper
 *     KeInsertByKeyDeviceQueue
 *     KeRemoveByKeyDeviceQueue
 *     KeRemoveByKeyDeviceQueueIfBusy
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

void __stdcall KeAcquireInStackQueuedSpinLockForDpc(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  struct _KLOCK_ENTRY *v3; // rdx

  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  }
  else
  {
    LockHandle->LockQueue.Lock = SpinLock;
    LockHandle->LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v3 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)SpinLock, (__int64)LockHandle);
      if ( v3 )
      {
        KxWaitForLockOwnerShip((__int64)LockHandle, v3);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)LockHandle, (volatile __int64 *)SpinLock);
    }
  }
}
