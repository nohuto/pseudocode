/*
 * XREFs of IoReportResourceForDetection
 * Callers:
 *     <none>
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IoReportResourceUsageInternal
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall IoReportResourceForDetection(
        PDRIVER_OBJECT DriverObject,
        PCM_RESOURCE_LIST DriverList,
        ULONG DriverListSize,
        PDEVICE_OBJECT DeviceObject,
        PCM_RESOURCE_LIST DeviceList,
        ULONG DeviceListSize,
        PBOOLEAN ConflictDetected)
{
  _DWORD *DeviceNode; // rax
  __int64 v10; // r8
  SIZE_T v11; // r9
  __int64 v12; // r8
  SIZE_T v13; // r9
  struct _DRIVER_OBJECT *v14; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v16; // r8
  SIZE_T v17; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v19; // rsi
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
  int BugCheckParameter4; // [rsp+20h] [rbp-68h]
  int v33; // [rsp+38h] [rbp-50h]
  int v34; // [rsp+40h] [rbp-48h]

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
            *(__int64 *)&DriverListSize,
            (SIZE_T)DeviceObject);
          if ( DriverObject->DriverName.Length )
          {
            IoAddTriageDumpDataBlock(
              (__int64)&DriverObject->DriverName,
              (PVOID)2,
              *(__int64 *)&DriverListSize,
              (SIZE_T)DeviceObject);
            IoAddTriageDumpDataBlock(
              (__int64)DriverObject->DriverName.Buffer,
              (PVOID)DriverObject->DriverName.Length,
              v10,
              v11);
          }
        }
        IoAddTriageDumpDataBlock(
          (__int64)DeviceObject,
          (PVOID)DeviceObject->Size,
          *(__int64 *)&DriverListSize,
          (SIZE_T)DeviceObject);
        v14 = DeviceObject->DriverObject;
        if ( v14 )
        {
          IoAddTriageDumpDataBlock((__int64)v14, (PVOID)(unsigned int)v14->Size, v12, v13);
          p_DriverName = &DeviceObject->DriverObject->DriverName;
          if ( p_DriverName->Length )
          {
            IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v12, v13);
            IoAddTriageDumpDataBlock(
              (__int64)DeviceObject->DriverObject->DriverName.Buffer,
              (PVOID)DeviceObject->DriverObject->DriverName.Length,
              v16,
              v17);
          }
        }
        DeviceObjectExtension = DeviceObject->DeviceObjectExtension;
        v19 = DeviceObjectExtension->DeviceNode;
        if ( v19 )
        {
          IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v12, v13);
          if ( *((_WORD *)v19 + 20) )
          {
            IoAddTriageDumpDataBlock((__int64)(v19 + 5), (PVOID)2, v20, v21);
            IoAddTriageDumpDataBlock(v19[6], (PVOID)*((unsigned __int16 *)v19 + 20), v22, v23);
          }
          v24 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode + 56;
          if ( *v24 )
          {
            IoAddTriageDumpDataBlock((__int64)v24, (PVOID)2, v20, v21);
            IoAddTriageDumpDataBlock(
              *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 8),
              (PVOID)*((unsigned __int16 *)DeviceObject->DeviceObjectExtension->DeviceNode + 28),
              v25,
              v26);
          }
          v27 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
          if ( v27 )
          {
            if ( *(_WORD *)(v27 + 56) )
            {
              IoAddTriageDumpDataBlock(v27 + 56, (PVOID)2, v20, v21);
              v28 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v28 + 64), (PVOID)*(unsigned __int16 *)(v28 + 56), v29, v30);
            }
          }
        }
        KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)DeviceObject, (ULONG_PTR)DriverObject, 0LL);
      }
    }
  }
  return IoReportResourceUsageInternal(
           3LL,
           DriverList,
           DriverObject,
           &DriverList->Count,
           BugCheckParameter4,
           (__int64)DeviceObject,
           &DeviceList->Count,
           v33,
           v34,
           ConflictDetected);
}
