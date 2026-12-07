/*
 * XREFs of IoReportTargetDeviceChange
 * Callers:
 *     FsRtlNotifyVolumeEventEx
 *     NtSetVolumeInformationFile
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PnpSetCustomTargetEvent
 *     RtlCompareMemory
 */

NTSTATUS __stdcall IoReportTargetDeviceChange(PDEVICE_OBJECT PhysicalDeviceObject, PVOID NotificationStructure)
{
  __int64 v2; // r8
  SIZE_T v3; // r9
  _DWORD *DeviceNode; // rax
  GUID *v7; // rdi
  int v8; // eax
  int v9; // ecx
  NTSTATUS result; // eax
  __int64 v11; // r8
  SIZE_T v12; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v15; // r8
  SIZE_T v16; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v18; // rdi
  __int64 v19; // r8
  SIZE_T v20; // r9
  __int64 v21; // r8
  SIZE_T v22; // r9
  _WORD *v23; // rcx
  __int64 v24; // r8
  SIZE_T v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  SIZE_T v29; // r9
  _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF
  NTSTATUS v31; // [rsp+70h] [rbp+8h] BYREF

  v31 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( !PhysicalDeviceObject )
  {
    goto LABEL_28;
  }
  DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size, v2, v3);
    DriverObject = PhysicalDeviceObject->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v11, v12);
      p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v11, v12);
        IoAddTriageDumpDataBlock(
          (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
          v15,
          v16);
      }
    }
    DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
    v18 = DeviceObjectExtension->DeviceNode;
    if ( v18 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v11, v12);
      if ( *((_WORD *)v18 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v18 + 5), (PVOID)2, v19, v20);
        IoAddTriageDumpDataBlock(v18[6], (PVOID)*((unsigned __int16 *)v18 + 20), v21, v22);
      }
      v23 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v23 )
      {
        IoAddTriageDumpDataBlock((__int64)v23, (PVOID)2, v19, v20);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
          v24,
          v25);
      }
      v26 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v26 && *(_WORD *)(v26 + 56) )
      {
        IoAddTriageDumpDataBlock(v26 + 56, (PVOID)2, v19, v20);
        v27 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v28, v29);
      }
    }
LABEL_28:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
  }
  v7 = (GUID *)((char *)NotificationStructure + 4);
  if ( (char *)NotificationStructure + 4 == (char *)&GUID_TARGET_DEVICE_QUERY_REMOVE )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( RtlCompareMemory(v7, &GUID_TARGET_DEVICE_QUERY_REMOVE, 0x10uLL) == 16 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( v7 == &GUID_TARGET_DEVICE_REMOVE_CANCELLED )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( RtlCompareMemory(v7, &GUID_TARGET_DEVICE_REMOVE_CANCELLED, 0x10uLL) == 16 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( v7 == &GUID_TARGET_DEVICE_REMOVE_COMPLETE )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( RtlCompareMemory(v7, &GUID_TARGET_DEVICE_REMOVE_COMPLETE, 0x10uLL) == 16 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v8 = *((unsigned __int16 *)NotificationStructure + 1);
  if ( (unsigned __int16)v8 < 0x24u )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v9 = *((_DWORD *)NotificationStructure + 8);
  if ( v9 != -1 && v9 > v8 - 36 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  result = PnpSetCustomTargetEvent(
             PhysicalDeviceObject,
             (__int64)&Event,
             &v31,
             0LL,
             0LL,
             (unsigned __int16 *)NotificationStructure);
  if ( result >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return v31;
  }
  return result;
}
