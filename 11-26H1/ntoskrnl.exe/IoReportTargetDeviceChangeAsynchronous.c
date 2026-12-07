/*
 * XREFs of IoReportTargetDeviceChangeAsynchronous
 * Callers:
 *     FsRtlNotifyVolumeEventEx
 *     PnpDeviceActionWorker
 *     RawMountVolume
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoAddTriageDumpDataBlock
 *     memmove
 *     ObfReferenceObjectWithTag
 *     PnpSetCustomTargetEvent
 *     RtlCompareMemory
 */

NTSTATUS __stdcall IoReportTargetDeviceChangeAsynchronous(
        PDEVICE_OBJECT PhysicalDeviceObject,
        PVOID NotificationStructure,
        PDEVICE_CHANGE_COMPLETE_CALLBACK Callback,
        PVOID Context)
{
  _DWORD *DeviceNode; // rax
  GUID *v9; // rdi
  int v10; // ecx
  int v11; // edx
  _WORK_QUEUE_ITEM *Pool2; // rdi
  __int64 v14; // r8
  SIZE_T v15; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v18; // r8
  SIZE_T v19; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v21; // rsi
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // r8
  SIZE_T v25; // r9
  _WORD *v26; // rcx
  __int64 v27; // r8
  SIZE_T v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  SIZE_T v32; // r9

  if ( !PhysicalDeviceObject )
  {
    goto LABEL_15;
  }
  DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(
      (__int64)PhysicalDeviceObject,
      (PVOID)PhysicalDeviceObject->Size,
      (__int64)Callback,
      (SIZE_T)Context);
    DriverObject = PhysicalDeviceObject->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v14, v15);
      p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v14, v15);
        IoAddTriageDumpDataBlock(
          (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
          v18,
          v19);
      }
    }
    DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
    v21 = DeviceObjectExtension->DeviceNode;
    if ( v21 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v14, v15);
      if ( *((_WORD *)v21 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v21 + 5), (PVOID)2, v22, v23);
        IoAddTriageDumpDataBlock(v21[6], (PVOID)*((unsigned __int16 *)v21 + 20), v24, v25);
      }
      v26 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v26 )
      {
        IoAddTriageDumpDataBlock((__int64)v26, (PVOID)2, v22, v23);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
          v27,
          v28);
      }
      v29 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v29 && *(_WORD *)(v29 + 56) )
      {
        IoAddTriageDumpDataBlock(v29 + 56, (PVOID)2, v22, v23);
        v30 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v30 + 64), (PVOID)*(unsigned __int16 *)(v30 + 56), v31, v32);
      }
    }
LABEL_15:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
  }
  v9 = (GUID *)((char *)NotificationStructure + 4);
  if ( (char *)NotificationStructure + 4 == (char *)&GUID_TARGET_DEVICE_QUERY_REMOVE )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( RtlCompareMemory(v9, &GUID_TARGET_DEVICE_QUERY_REMOVE, 0x10uLL) == 16 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( v9 == &GUID_TARGET_DEVICE_REMOVE_CANCELLED )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( RtlCompareMemory(v9, &GUID_TARGET_DEVICE_REMOVE_CANCELLED, 0x10uLL) == 16 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( v9 == &GUID_TARGET_DEVICE_REMOVE_COMPLETE )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( RtlCompareMemory(v9, &GUID_TARGET_DEVICE_REMOVE_COMPLETE, 0x10uLL) == 16 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v10 = *((unsigned __int16 *)NotificationStructure + 1);
  if ( (unsigned __int16)v10 < 0x24u )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v11 = *((_DWORD *)NotificationStructure + 8);
  if ( v11 != -1 && v11 > v10 - 36 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( KeGetCurrentIrql() != 2 )
  {
    return PnpSetCustomTargetEvent(
             PhysicalDeviceObject,
             0LL,
             0LL,
             (__int64)Callback,
             (__int64)Context,
             (unsigned __int16 *)NotificationStructure);
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(
                                POOL_FLAG_NON_PAGED,
                                *((unsigned __int16 *)NotificationStructure + 1) + 64LL,
                                '8pnP');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  ObfReferenceObjectWithTag(PhysicalDeviceObject, 'NpnP');
  Pool2[1].List.Flink = (struct _LIST_ENTRY *)PhysicalDeviceObject;
  Pool2[1].Parameter = &Pool2[2];
  memmove(&Pool2[2], NotificationStructure, *((unsigned __int16 *)NotificationStructure + 1));
  Pool2[1].List.Blink = (struct _LIST_ENTRY *)Callback;
  Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))Context;
  Pool2->WorkerRoutine = (void (__fastcall *)(void *))PnpReportTargetDeviceChangeAsyncWorker;
  Pool2->Parameter = Pool2;
  Pool2->List.Flink = 0LL;
  ExQueueWorkItem(Pool2, DelayedWorkQueue);
  return STATUS_PENDING;
}
