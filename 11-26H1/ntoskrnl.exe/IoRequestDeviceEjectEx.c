/*
 * XREFs of IoRequestDeviceEjectEx
 * Callers:
 *     IoRequestDeviceEject
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoAddTriageDumpDataBlock
 *     memmove
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __stdcall IoRequestDeviceEjectEx(
        PDEVICE_OBJECT PhysicalDeviceObject,
        PIO_DEVICE_EJECT_CALLBACK Callback,
        PVOID Context,
        PDRIVER_OBJECT DriverObject)
{
  _DWORD *DeviceNode; // rax
  _WORK_QUEUE_ITEM *Pool2; // rdi
  const void **v11; // rbx
  __int64 v12; // r8
  SIZE_T v13; // r9
  struct _DRIVER_OBJECT *v14; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v16; // r8
  SIZE_T v17; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v19; // rdi
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // r8
  SIZE_T v23; // r9
  _WORD *v24; // rcx
  __int64 v25; // r8
  SIZE_T v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  SIZE_T v30; // r9

  if ( !PhysicalDeviceObject )
  {
    goto LABEL_20;
  }
  DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(
      (__int64)PhysicalDeviceObject,
      (PVOID)PhysicalDeviceObject->Size,
      (__int64)Context,
      (SIZE_T)DriverObject);
    v14 = PhysicalDeviceObject->DriverObject;
    if ( v14 )
    {
      IoAddTriageDumpDataBlock((__int64)v14, (PVOID)(unsigned int)v14->Size, v12, v13);
      p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v12, v13);
        IoAddTriageDumpDataBlock(
          (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
          v16,
          v17);
      }
    }
    DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
    v19 = DeviceObjectExtension->DeviceNode;
    if ( v19 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v12, v13);
      if ( *((_WORD *)v19 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v19 + 5), (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(v19[6], (PVOID)*((unsigned __int16 *)v19 + 20), v22, v23);
      }
      v24 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v24 )
      {
        IoAddTriageDumpDataBlock((__int64)v24, (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
          v25,
          v26);
      }
      v27 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v27 && *(_WORD *)(v27 + 56) )
      {
        IoAddTriageDumpDataBlock(v27 + 56, (PVOID)2, v20, v21);
        v28 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v28 + 64), (PVOID)*(unsigned __int16 *)(v28 + 56), v29, v30);
      }
    }
LABEL_20:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5D8uLL, 'FpnP');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v11 = (const void **)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  Pool2->List.Flink = (struct _LIST_ENTRY *)Callback;
  Pool2->List.Blink = (struct _LIST_ENTRY *)Context;
  memmove(&Pool2[2], v11[6], *((unsigned __int16 *)v11 + 20));
  *((_WORD *)&Pool2[2].List.Flink + ((unsigned __int64)*((unsigned __int16 *)v11 + 20) >> 1)) = 0;
  if ( DriverObject )
  {
    ObfReferenceObjectWithTag(DriverObject, 'EpnP');
  }
  Pool2->WorkerRoutine = (void (__fastcall *)(void *))DriverObject;
  LODWORD(Pool2[14].WorkerRoutine) = 0;
  WORD2(Pool2[14].WorkerRoutine) = 0;
  Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))PnpRequestDeviceEjectExWorker;
  Pool2[1].List.Flink = 0LL;
  Pool2[1].Parameter = Pool2;
  ExQueueWorkItem(Pool2 + 1, DelayedWorkQueue);
  return 0;
}
