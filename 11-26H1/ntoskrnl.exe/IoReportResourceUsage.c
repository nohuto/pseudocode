/*
 * XREFs of IoReportResourceUsage
 * Callers:
 *     <none>
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IoReportResourceUsageInternal
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall IoReportResourceUsage(
        PUNICODE_STRING DriverClassName,
        PDRIVER_OBJECT DriverObject,
        PCM_RESOURCE_LIST DriverList,
        ULONG DriverListSize,
        PDEVICE_OBJECT DeviceObject,
        PCM_RESOURCE_LIST DeviceList,
        ULONG DeviceListSize,
        BOOLEAN OverrideConflict,
        PBOOLEAN ConflictDetected)
{
  _DWORD *DeviceNode; // rax
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // r8
  SIZE_T v14; // r9
  struct _DRIVER_OBJECT *v15; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v17; // r8
  SIZE_T v18; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v20; // rsi
  __int64 v21; // r8
  SIZE_T v22; // r9
  __int64 v23; // r8
  SIZE_T v24; // r9
  _WORD *v25; // rcx
  __int64 v26; // r8
  SIZE_T v27; // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  SIZE_T v31; // r9
  int BugCheckParameter4; // [rsp+20h] [rbp-68h]
  int v34; // [rsp+38h] [rbp-50h]
  int v35; // [rsp+40h] [rbp-48h]

  if ( DeviceObject )
  {
    DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
    if ( DeviceNode )
    {
      if ( (DeviceNode[99] & 0x20000) == 0 )
      {
        if ( DriverObject )
        {
          IoAddTriageDumpDataBlock(
            (__int64)DriverObject,
            (PVOID)(unsigned int)DriverObject->Size,
            (__int64)DriverList,
            *(SIZE_T *)&DriverListSize);
          if ( DriverObject->DriverName.Length )
          {
            IoAddTriageDumpDataBlock(
              (__int64)&DriverObject->DriverName,
              (PVOID)2,
              (__int64)DriverList,
              *(SIZE_T *)&DriverListSize);
            IoAddTriageDumpDataBlock(
              (__int64)DriverObject->DriverName.Buffer,
              (PVOID)DriverObject->DriverName.Length,
              v11,
              v12);
          }
        }
        IoAddTriageDumpDataBlock(
          (__int64)DeviceObject,
          (PVOID)DeviceObject->Size,
          (__int64)DriverList,
          *(SIZE_T *)&DriverListSize);
        v15 = DeviceObject->DriverObject;
        if ( v15 )
        {
          IoAddTriageDumpDataBlock((__int64)v15, (PVOID)(unsigned int)v15->Size, v13, v14);
          p_DriverName = &DeviceObject->DriverObject->DriverName;
          if ( p_DriverName->Length )
          {
            IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v13, v14);
            IoAddTriageDumpDataBlock(
              (__int64)DeviceObject->DriverObject->DriverName.Buffer,
              (PVOID)DeviceObject->DriverObject->DriverName.Length,
              v17,
              v18);
          }
        }
        DeviceObjectExtension = DeviceObject->DeviceObjectExtension;
        v20 = DeviceObjectExtension->DeviceNode;
        if ( v20 )
        {
          IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v13, v14);
          if ( *((_WORD *)v20 + 20) )
          {
            IoAddTriageDumpDataBlock((__int64)(v20 + 5), (PVOID)2, v21, v22);
            IoAddTriageDumpDataBlock(v20[6], (PVOID)*((unsigned __int16 *)v20 + 20), v23, v24);
          }
          v25 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode + 56;
          if ( *v25 )
          {
            IoAddTriageDumpDataBlock((__int64)v25, (PVOID)2, v21, v22);
            IoAddTriageDumpDataBlock(
              *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 8),
              (PVOID)*((unsigned __int16 *)DeviceObject->DeviceObjectExtension->DeviceNode + 28),
              v26,
              v27);
          }
          v28 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
          if ( v28 )
          {
            if ( *(_WORD *)(v28 + 56) )
            {
              IoAddTriageDumpDataBlock(v28 + 56, (PVOID)2, v21, v22);
              v29 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v29 + 64), (PVOID)*(unsigned __int16 *)(v29 + 56), v30, v31);
            }
          }
        }
        KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)DeviceObject, (ULONG_PTR)DriverObject, 0LL);
      }
    }
  }
  return IoReportResourceUsageInternal(
           0LL,
           DriverObject,
           DriverObject,
           &DriverList->Count,
           BugCheckParameter4,
           (__int64)DeviceObject,
           &DeviceList->Count,
           v34,
           v35,
           ConflictDetected);
}
