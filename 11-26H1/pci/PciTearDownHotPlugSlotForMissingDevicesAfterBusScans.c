/*
 * XREFs of PciTearDownHotPlugSlotForMissingDevicesAfterBusScans @ 0x1400176B8
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciHandleHotPlugDriverRemoval @ 0x1400A9884 (PciHandleHotPlugDriverRemoval.c)
 */

void __fastcall PciTearDownHotPlugSlotForMissingDevicesAfterBusScans(_QWORD *a1)
{
  struct _KEVENT *v2; // rsi
  __int64 i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1[22] )
  {
    KeEnterCriticalRegion();
    v2 = (struct _KEVENT *)(a1 + 25);
    KeWaitForSingleObject(a1 + 25, Executive, 0, 0, 0LL);
    for ( i = a1[23]; i; i = *(_QWORD *)(i + 152) )
    {
      v4 = *(_QWORD *)(i + 224);
      if ( v4 && (*(_DWORD *)(i + 1712) & 0x100LL) == 0 )
      {
        v5 = 0LL;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
        v6 = *(_QWORD *)(i + 224);
        if ( !*(_QWORD *)(v6 + 24) && (!v6 || !*(_BYTE *)(v6 + 209)) )
          v5 = *(_QWORD *)(i + 224);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v5 )
          PciHandleHotPlugDriverRemoval(v5);
      }
    }
    KeSetEvent(v2, 0, 0);
    KeLeaveCriticalRegion();
  }
}
