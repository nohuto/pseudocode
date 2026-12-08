/*
 * XREFs of IoDeleteDevice
 * Callers:
 *     DifIoDeleteDeviceWrapper
 *     HalpAddDevice
 *     IoCreateDeviceSecure
 *     IopCreateRootEnumeratedDeviceObject
 *     IopFindLegacyDeviceNode
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IopPnPDispatch
 *     IopRemoveLegacyDeviceNode
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PiSwDestroyDeviceObject
 *     PiSwGetChildPdo
 *     RawDeleteVcb
 *     RawInitialize
 *     RawMountVolume
 *     RawShutdown
 *     VfFilterAttach
 *     ViDdiDriverEntry
 *     ViFilterDispatchPnp
 *     VrpRegistryUnload
 *     WmipDriverEntry
 * Callees:
 *     EtwTiLogDeviceObjectLoadUnload
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCompleteUnloadOrDelete
 *     IopRemoveTimerFromTimerList
 *     IoUnregisterShutdownNotification
 *     IovDeleteDevice
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObMakeTemporaryObject
 *     ObQueryNameString
 *     PnpFreeInterruptInformation
 *     PoRunDownDeviceObject
 */

void __stdcall IoDeleteDevice(PDEVICE_OBJECT DeviceObject)
{
  ULONG Flags; // eax
  unsigned __int16 *p_Length; // rsi
  _OBJECT_NAME_INFORMATION *v3; // rdi
  PIO_TIMER Timer; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  SIZE_T v8; // r9
  _OBJECT_NAME_INFORMATION *Pool2; // rax
  const void *retaddr; // [rsp+28h] [rbp+0h]
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  Flags = DeviceObject->Flags;
  p_Length = 0LL;
  v3 = 0LL;
  ReturnLength = 0;
  if ( (Flags & 0x40) != 0 && ObQueryNameString(DeviceObject, 0LL, 0, &ReturnLength) == STATUS_INFO_LENGTH_MISMATCH )
  {
    Pool2 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, '3NoI');
    v3 = Pool2;
    if ( Pool2 )
    {
      if ( ObQueryNameString(DeviceObject, Pool2, ReturnLength, &ReturnLength) >= 0 )
      {
        p_Length = &v3->Name.Length;
      }
    }
  }
  EtwTiLogDeviceObjectLoadUnload(0, &DeviceObject->DriverObject->DriverName.Length, p_Length);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( (MmVerifierData & 0x90) != 0 )
  {
    IovDeleteDevice((struct _LIST_ENTRY *)DeviceObject, retaddr);
  }
  if ( (DeviceObject->Flags & 0x800) != 0 )
  {
    IoUnregisterShutdownNotification(DeviceObject);
  }
  Timer = DeviceObject->Timer;
  if ( Timer )
  {
    IopRemoveTimerFromTimerList(DeviceObject->Timer);
    ExFreePoolWithTag(Timer, 0);
  }
  if ( (DeviceObject->Flags & 0x40) != 0 )
  {
    ObMakeTemporaryObject(DeviceObject);
  }
  PoRunDownDeviceObject(DeviceObject);
  PnpFreeInterruptInformation(DeviceObject);
  v6 = KeAcquireQueuedSpinLock(0xAuLL);
  DeviceObject->DeviceObjectExtension->ExtensionFlags |= 2u;
  if ( DeviceObject->ReferenceCount )
  {
    KeReleaseQueuedSpinLock(0xAuLL, v6);
  }
  else
  {
    LOBYTE(v7) = v6;
    IopCompleteUnloadOrDelete(DeviceObject, 0, v7, v8);
  }
}
