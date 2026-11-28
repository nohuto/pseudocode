/*
 * XREFs of UsbcCompleteIrp @ 0x1400041D0
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x140001F44 (DispatchFdoInternalDeviceControl.c)
 *     DispatchFdoDeviceControl @ 0x140002170 (DispatchFdoDeviceControl.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74 (DispatchPdoUrbGetDescriptorFromDevice.c)
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1400033F0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140008654 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x140028830 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x14002B588 (HandlePdoQueryInterface.c)
 *     USBC_DeviceControl @ 0x14002C290 (USBC_DeviceControl.c)
 *     USBC_Create @ 0x14002C590 (USBC_Create.c)
 *     USBC_SystemControl @ 0x14002CB58 (USBC_SystemControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcCompleteIrp(__int64 a1, int a2, _IRP *a3)
{
  _QWORD *i; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  a3->IoStatus.Status = a2;
  IofCompleteRequest(a3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 232); i != (_QWORD *)(a1 + 232); i = (_QWORD *)*i )
  {
    v6 = (_QWORD *)*i;
    if ( (_IRP *)i[3] == a3 )
    {
      if ( (_QWORD *)v6[1] != i || (v7 = (_QWORD *)i[1], (_QWORD *)*v7 != i) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
}
