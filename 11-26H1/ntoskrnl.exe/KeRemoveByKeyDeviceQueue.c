/*
 * XREFs of KeRemoveByKeyDeviceQueue
 * Callers:
 *     DifKeRemoveByKeyDeviceQueueWrapper
 *     IopStartNextPacketByKey
 * Callees:
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 */

PKDEVICE_QUEUE_ENTRY __stdcall KeRemoveByKeyDeviceQueue(PKDEVICE_QUEUE DeviceQueue, ULONG SortKey)
{
  __int64 Flink; // rbx
  struct _KDEVICE_QUEUE::$9FAF936D47973D5FBAA72DAF24011AE0::$18E3EACC1E717291AA7C720ECCD5C45C *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockForDpc(&DeviceQueue->Lock, &LockHandle);
  Flink = (__int64)DeviceQueue->DeviceListHead.Flink;
  if ( (LIST_ENTRY *)Flink == &DeviceQueue->DeviceListHead )
  {
    Flink = 0LL;
    DeviceQueue->Busy = 0;
  }
  else
  {
    v5 = &DeviceQueue->1;
    if ( LODWORD(DeviceQueue->DeviceListHead.Blink[1].Flink) >= SortKey )
    {
      if ( *(_QWORD *)v5 >= 0x100uLL && SortKey > *(_DWORD *)((*(_QWORD *)v5 >> 8) + 0x10) )
      {
        Flink = *(_QWORD *)v5 >> 8;
      }
      while ( SortKey > *(_DWORD *)(Flink + 16) )
      {
        Flink = *(_QWORD *)Flink;
      }
    }
    v6 = 0LL;
    if ( *(PKDEVICE_QUEUE *)(Flink + 8) != (PKDEVICE_QUEUE)&DeviceQueue->DeviceListHead )
    {
      v6 = *(_QWORD *)(Flink + 8);
    }
    *v5 = (struct _KDEVICE_QUEUE::$9FAF936D47973D5FBAA72DAF24011AE0::$18E3EACC1E717291AA7C720ECCD5C45C)((v6 << 8) | (unsigned __int8)*(_DWORD *)v5);
    v7 = *(_QWORD *)Flink;
    if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) != Flink || (v8 = *(__int64 **)(Flink + 8), *v8 != Flink) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    *(_BYTE *)(Flink + 20) = 0;
  }
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return (PKDEVICE_QUEUE_ENTRY)Flink;
}
