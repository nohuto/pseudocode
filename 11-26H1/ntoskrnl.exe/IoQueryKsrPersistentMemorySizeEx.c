/*
 * XREFs of IoQueryKsrPersistentMemorySizeEx
 * Callers:
 *     IoQueryKsrPersistentMemorySize
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PipGetPersistentMemory
 */

NTSTATUS IoQueryKsrPersistentMemorySizeEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        PULONG DataVersion,
        PSIZE_T BufferSize)
{
  _DWORD *DeviceNode; // rax
  __int64 v8; // r8
  SIZE_T v9; // r9
  struct _DRIVER_OBJECT *v10; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v12; // r8
  SIZE_T v13; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v15; // rdi
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 v18; // r8
  SIZE_T v19; // r9
  _WORD *v20; // rcx
  __int64 v21; // r8
  SIZE_T v22; // r9
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  SIZE_T v26; // r9
  NTSTATUS result; // eax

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
      v10 = PhysicalDeviceObject->DriverObject;
      if ( v10 )
      {
        IoAddTriageDumpDataBlock((__int64)v10, (PVOID)(unsigned int)v10->Size, v8, v9);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v8, v9);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
            v12,
            v13);
        }
      }
      DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
      v15 = DeviceObjectExtension->DeviceNode;
      if ( v15 )
      {
        IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v8, v9);
        if ( *((_WORD *)v15 + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(v15 + 5), (PVOID)2, v16, v17);
          IoAddTriageDumpDataBlock(v15[6], (PVOID)*((unsigned __int16 *)v15 + 20), v18, v19);
        }
        v20 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v20 )
        {
          IoAddTriageDumpDataBlock((__int64)v20, (PVOID)2, v16, v17);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
            v21,
            v22);
        }
        v23 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v23 )
        {
          if ( *(_WORD *)(v23 + 56) )
          {
            IoAddTriageDumpDataBlock(v23 + 56, (PVOID)2, v16, v17);
            v24 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v24 + 64), (PVOID)*(unsigned __int16 *)(v24 + 56), v25, v26);
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  *BufferSize = 0LL;
  result = PipGetPersistentMemory(
             (__int64)DriverObject,
             (ULONG_PTR)PhysicalDeviceObject,
             (const void **)PhysicalDeviceId,
             DataTag,
             DataVersion,
             BufferSize,
             0LL,
             0LL,
             0);
  if ( result == STATUS_BUFFER_TOO_SMALL && *BufferSize )
  {
    return 0;
  }
  return result;
}
