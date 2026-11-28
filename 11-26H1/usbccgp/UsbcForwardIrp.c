/*
 * XREFs of UsbcForwardIrp @ 0x1400037C0
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x140001F44 (DispatchFdoInternalDeviceControl.c)
 *     DispatchFdoDeviceControl @ 0x140002170 (DispatchFdoDeviceControl.c)
 *     DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74 (DispatchPdoUrbGetDescriptorFromDevice.c)
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1400033F0 (DispatchPdoInternalDeviceControl.c)
 *     QueryParentDeviceRelations @ 0x140028830 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x14002B588 (HandlePdoQueryInterface.c)
 *     USBC_DeviceControl @ 0x14002C290 (USBC_DeviceControl.c)
 *     USBC_Create @ 0x14002C590 (USBC_Create.c)
 *     USBC_ParentSystemControl @ 0x14002CB98 (USBC_ParentSystemControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UsbcForwardIrp(__int64 a1, _DEVICE_OBJECT *a2, _IRP *a3)
{
  unsigned __int32 v5; // esi
  _QWORD *i; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ++a3->CurrentLocation;
  ++a3->Tail.Overlay.CurrentStackLocation;
  v5 = IofCallDriver(a2, a3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 232); i != (_QWORD *)(a1 + 232); i = (_QWORD *)*i )
  {
    v7 = (_QWORD *)*i;
    if ( (_IRP *)i[3] == a3 )
    {
      if ( (_QWORD *)v7[1] != i || (v8 = (_QWORD *)i[1], (_QWORD *)*v8 != i) )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = v8;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
  return v5;
}
