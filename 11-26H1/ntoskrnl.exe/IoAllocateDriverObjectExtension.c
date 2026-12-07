/*
 * XREFs of IoAllocateDriverObjectExtension
 * Callers:
 *     DifIoAllocateDriverObjectExtensionWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

NTSTATUS __stdcall IoAllocateDriverObjectExtension(
        PDRIVER_OBJECT DriverObject,
        PVOID ClientIdentificationAddress,
        ULONG DriverObjectExtensionSize,
        PVOID *DriverObjectExtension)
{
  struct _DRIVER_OBJECT *Pool2; // rax
  struct _DRIVER_OBJECT *v8; // rbx
  char v10; // si
  KIRQL v11; // r9
  struct _DRIVER_OBJECT *v12; // r8
  struct _DRIVER_OBJECT *v13; // rdx

  *DriverObjectExtension = 0LL;
  if ( DriverObjectExtensionSize > 0xFFFFFFEF )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2 = (struct _DRIVER_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, DriverObjectExtensionSize + 16LL, 'virD');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2->DeviceObject = (PDEVICE_OBJECT)ClientIdentificationAddress;
  v10 = 0;
  v11 = KeAcquireQueuedSpinLock(0xAuLL);
  v12 = DriverObject->DriverExtension[1].DriverObject;
  v13 = v12;
  if ( v12 )
  {
    while ( v13->DeviceObject != ClientIdentificationAddress )
    {
      v13 = *(struct _DRIVER_OBJECT **)&v13->Type;
      if ( !v13 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    *(_QWORD *)&v8->Type = v12;
    v10 = 1;
    DriverObject->DriverExtension[1].DriverObject = v8;
  }
  KeReleaseQueuedSpinLock(0xAuLL, v11);
  if ( v10 )
  {
    *DriverObjectExtension = &v8->Flags;
    return 0;
  }
  else
  {
    ExFreePoolWithTag(v8, 0);
    return STATUS_OBJECT_NAME_COLLISION;
  }
}
