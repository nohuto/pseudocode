/*
 * XREFs of KeRemoveByKeyDeviceQueueIfBusy
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 */

PKDEVICE_QUEUE_ENTRY __stdcall KeRemoveByKeyDeviceQueueIfBusy(PKDEVICE_QUEUE DeviceQueue, ULONG SortKey)
{
  _KDEVICE_QUEUE_ENTRY *v4; // rbx
  LIST_ENTRY *p_DeviceListHead; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v7; // rdx
  struct _LIST_ENTRY *v8; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _KDEVICE_QUEUE::$9FAF936D47973D5FBAA72DAF24011AE0::$18E3EACC1E717291AA7C720ECCD5C45C v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  KeAcquireInStackQueuedSpinLockForDpc(&DeviceQueue->Lock, &LockHandle);
  if ( !DeviceQueue->Busy )
  {
    goto LABEL_4;
  }
  p_DeviceListHead = &DeviceQueue->DeviceListHead;
  Flink = DeviceQueue->DeviceListHead.Flink;
  if ( Flink == &DeviceQueue->DeviceListHead )
  {
    DeviceQueue->Busy = 0;
    goto LABEL_4;
  }
  v4 = (_KDEVICE_QUEUE_ENTRY *)DeviceQueue->DeviceListHead.Flink;
  do
  {
    v7 = Flink->Flink;
    if ( SortKey <= LODWORD(Flink[1].Flink) )
    {
      if ( v7->Blink == Flink )
      {
        Blink = Flink->Blink;
        if ( Blink->Flink == Flink )
        {
          Blink->Flink = v7;
          v4 = (_KDEVICE_QUEUE_ENTRY *)Flink;
          v7->Blink = Blink;
          goto LABEL_15;
        }
      }
LABEL_17:
      __fastfail(3u);
    }
    Flink = Flink->Flink;
  }
  while ( v7 != p_DeviceListHead );
  if ( v4->DeviceListEntry.Blink != p_DeviceListHead )
  {
    goto LABEL_17;
  }
  v8 = v4->DeviceListEntry.Flink;
  if ( (_KDEVICE_QUEUE_ENTRY *)v4->DeviceListEntry.Flink->Blink != v4 )
  {
    goto LABEL_17;
  }
  p_DeviceListHead->Flink = v8;
  v8->Blink = p_DeviceListHead;
LABEL_15:
  v4->Inserted = 0;
  v10 = DeviceQueue->1;
  if ( v4 == (_KDEVICE_QUEUE_ENTRY *)(*(__int64 *)&v10 >> 8) )
  {
    DeviceQueue->1 = v10;
  }
LABEL_4:
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return v4;
}
