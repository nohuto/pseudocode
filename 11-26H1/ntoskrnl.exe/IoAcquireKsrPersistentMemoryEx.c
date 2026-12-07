/*
 * XREFs of IoAcquireKsrPersistentMemoryEx
 * Callers:
 *     IoAcquireKsrPersistentMemory
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PipGetPersistentMemory
 */

NTSTATUS IoAcquireKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        PULONG DataVersion,
        PVOID Buffer,
        PSIZE_T Size)
{
  _DWORD *DeviceNode; // rax
  __int64 v9; // r8
  SIZE_T v10; // r9
  struct _DRIVER_OBJECT *v11; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v13; // r8
  SIZE_T v14; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v16; // rdi
  __int64 v17; // r8
  SIZE_T v18; // r9
  __int64 v19; // r8
  SIZE_T v20; // r9
  _WORD *v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  SIZE_T v27; // r9

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock(
        (__int64)PhysicalDeviceObject,
        (PVOID)PhysicalDeviceObject->Size,
        (__int64)PhysicalDeviceId,
        (SIZE_T)DataTag);
      v11 = PhysicalDeviceObject->DriverObject;
      if ( v11 )
      {
        IoAddTriageDumpDataBlock((__int64)v11, (PVOID)(unsigned int)v11->Size, v9, v10);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v9, v10);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
            v13,
            v14);
        }
      }
      DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
      v16 = DeviceObjectExtension->DeviceNode;
      if ( v16 )
      {
        IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v9, v10);
        if ( *((_WORD *)v16 + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(v16 + 5), (PVOID)2, v17, v18);
          IoAddTriageDumpDataBlock(v16[6], (PVOID)*((unsigned __int16 *)v16 + 20), v19, v20);
        }
        v21 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v21 )
        {
          IoAddTriageDumpDataBlock((__int64)v21, (PVOID)2, v17, v18);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
            v22,
            v23);
        }
        v24 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v24 )
        {
          if ( *(_WORD *)(v24 + 56) )
          {
            IoAddTriageDumpDataBlock(v24 + 56, (PVOID)2, v17, v18);
            v25 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v25 + 64), (PVOID)*(unsigned __int16 *)(v25 + 56), v26, v27);
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  return PipGetPersistentMemory(
           (__int64)DriverObject,
           (ULONG_PTR)PhysicalDeviceObject,
           (const void **)PhysicalDeviceId,
           DataTag,
           DataVersion,
           Size,
           Buffer,
           0LL,
           1);
}
