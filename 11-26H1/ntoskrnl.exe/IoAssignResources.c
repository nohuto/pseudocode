/*
 * XREFs of IoAssignResources
 * Callers:
 *     <none>
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopLegacyResourceAllocation
 */

NTSTATUS __stdcall IoAssignResources(
        PUNICODE_STRING RegistryPath,
        PUNICODE_STRING DriverClassName,
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT DeviceObject,
        PIO_RESOURCE_REQUIREMENTS_LIST RequestedResources,
        PCM_RESOURCE_LIST *AllocatedResources)
{
  _DWORD *DeviceNode; // rax
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // r8
  SIZE_T v12; // r9
  struct _DRIVER_OBJECT *v13; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v15; // r8
  SIZE_T v16; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v18; // rbp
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
  PIO_RESOURCE_REQUIREMENTS_LIST v30; // r9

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
            (__int64)DriverObject,
            (SIZE_T)DeviceObject);
          if ( DriverObject->DriverName.Length )
          {
            IoAddTriageDumpDataBlock(
              (__int64)&DriverObject->DriverName,
              (PVOID)2,
              (__int64)DriverObject,
              (SIZE_T)DeviceObject);
            IoAddTriageDumpDataBlock(
              (__int64)DriverObject->DriverName.Buffer,
              (PVOID)DriverObject->DriverName.Length,
              v9,
              v10);
          }
        }
        IoAddTriageDumpDataBlock(
          (__int64)DeviceObject,
          (PVOID)DeviceObject->Size,
          (__int64)DriverObject,
          (SIZE_T)DeviceObject);
        v13 = DeviceObject->DriverObject;
        if ( v13 )
        {
          IoAddTriageDumpDataBlock((__int64)v13, (PVOID)(unsigned int)v13->Size, v11, v12);
          p_DriverName = &DeviceObject->DriverObject->DriverName;
          if ( p_DriverName->Length )
          {
            IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v11, v12);
            IoAddTriageDumpDataBlock(
              (__int64)DeviceObject->DriverObject->DriverName.Buffer,
              (PVOID)DeviceObject->DriverObject->DriverName.Length,
              v15,
              v16);
          }
        }
        DeviceObjectExtension = DeviceObject->DeviceObjectExtension;
        v18 = DeviceObjectExtension->DeviceNode;
        if ( v18 )
        {
          IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v11, v12);
          if ( *((_WORD *)v18 + 20) )
          {
            IoAddTriageDumpDataBlock((__int64)(v18 + 5), (PVOID)2, v19, v20);
            IoAddTriageDumpDataBlock(v18[6], (PVOID)*((unsigned __int16 *)v18 + 20), v21, v22);
          }
          v23 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode + 56;
          if ( *v23 )
          {
            IoAddTriageDumpDataBlock((__int64)v23, (PVOID)2, v19, v20);
            IoAddTriageDumpDataBlock(
              *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 8),
              (PVOID)*((unsigned __int16 *)DeviceObject->DeviceObjectExtension->DeviceNode + 28),
              v24,
              v25);
          }
          v26 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
          if ( v26 )
          {
            if ( *(_WORD *)(v26 + 56) )
            {
              IoAddTriageDumpDataBlock(v26 + 56, (PVOID)2, v19, v20);
              v27 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v28, v29);
            }
          }
        }
        KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)DeviceObject, (ULONG_PTR)DriverObject, 0LL);
      }
    }
  }
  v30 = RequestedResources;
  if ( RequestedResources && (!RequestedResources->AlternativeLists || !RequestedResources->List[0].Count) )
  {
    v30 = 0LL;
  }
  if ( AllocatedResources )
  {
    *AllocatedResources = 0LL;
  }
  return IopLegacyResourceAllocation(
           2,
           DriverObject,
           (__int64)DeviceObject,
           (__int64)v30,
           (const void **)AllocatedResources);
}
