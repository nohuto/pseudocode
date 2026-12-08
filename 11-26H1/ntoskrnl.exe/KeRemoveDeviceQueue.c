/*
 * XREFs of KeRemoveDeviceQueue
 * Callers:
 *     DifKeRemoveDeviceQueueWrapper
 *     IoFreeAdapterChannelV2
 *     IoFreeController
 *     IopStartNextPacket
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

PKDEVICE_QUEUE_ENTRY __stdcall KeRemoveDeviceQueue(PKDEVICE_QUEUE DeviceQueue)
{
  KSPIN_LOCK *p_Lock; // rcx
  struct _KLOCK_ENTRY *v3; // rdx
  LIST_ENTRY *p_DeviceListHead; // rax
  _KDEVICE_QUEUE_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v7; // rcx
  struct _KDEVICE_QUEUE::$9FAF936D47973D5FBAA72DAF24011AE0::$18E3EACC1E717291AA7C720ECCD5C45C v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  p_Lock = &DeviceQueue->Lock;
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(p_Lock, &LockHandle);
  }
  else
  {
    LockHandle.LockQueue.Lock = p_Lock;
    LockHandle.LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v3 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)p_Lock, (__int64)&LockHandle);
      if ( v3 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v3);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)p_Lock);
    }
  }
  p_DeviceListHead = &DeviceQueue->DeviceListHead;
  Flink = (_KDEVICE_QUEUE_ENTRY *)DeviceQueue->DeviceListHead.Flink;
  if ( Flink == (_KDEVICE_QUEUE_ENTRY *)&DeviceQueue->DeviceListHead )
  {
    Flink = 0LL;
    DeviceQueue->Busy = 0;
  }
  else
  {
    if ( Flink->DeviceListEntry.Blink != p_DeviceListHead
      || (v7 = Flink->DeviceListEntry.Flink, (_KDEVICE_QUEUE_ENTRY *)Flink->DeviceListEntry.Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    p_DeviceListHead->Flink = v7;
    v7->Blink = p_DeviceListHead;
    Flink->Inserted = 0;
    v8 = DeviceQueue->1;
    if ( Flink == (_KDEVICE_QUEUE_ENTRY *)(*(__int64 *)&v8 >> 8) )
    {
      DeviceQueue->1 = v8;
    }
  }
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return Flink;
}
