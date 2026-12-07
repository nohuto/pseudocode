/*
 * XREFs of IoGetDiskDeviceObject
 * Callers:
 *     IopAttachDeviceToDeviceStackSafe
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __stdcall IoGetDiskDeviceObject(PDEVICE_OBJECT FileSystemDeviceObject, PDEVICE_OBJECT *DiskDeviceObject)
{
  KIRQL v4; // si
  PVPB Vpb; // rcx
  struct _DEVICE_OBJECT *RealDevice; // rcx
  NTSTATUS v7; // ebx

  if ( FileSystemDeviceObject->Vpb )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = KeAcquireQueuedSpinLock(9uLL);
  Vpb = FileSystemDeviceObject->DeviceObjectExtension->Vpb;
  if ( Vpb )
  {
    if ( Vpb->ReferenceCount && (Vpb->Flags & 1) != 0 )
    {
      RealDevice = Vpb->RealDevice;
      *DiskDeviceObject = RealDevice;
      ObfReferenceObjectWithTag(RealDevice, 'tlfD');
      v7 = 0;
    }
    else
    {
      v7 = STATUS_VOLUME_DISMOUNTED;
    }
  }
  else
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  KeReleaseQueuedSpinLock(9uLL, v4);
  return v7;
}
