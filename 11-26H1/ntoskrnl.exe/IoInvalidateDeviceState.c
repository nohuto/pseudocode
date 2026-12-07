/*
 * XREFs of IoInvalidateDeviceState
 * Callers:
 *     <none>
 * Callees:
 *     Feature_IoInvalidateDeviceState_Unconditional__private_ReportDeviceUsage
 *     IoAddTriageDumpDataBlock
 *     PnpRequestDeviceAction
 */

void __stdcall IoInvalidateDeviceState(PDEVICE_OBJECT PhysicalDeviceObject)
{
  __int64 v1; // r8
  SIZE_T v2; // r9
  _DWORD *DeviceNode; // rax
  __int64 v5; // r8
  SIZE_T v6; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v9; // r8
  SIZE_T v10; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v12; // rdi
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9
  _WORD *v17; // rcx
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // r9

  if ( !PhysicalDeviceObject )
  {
    goto LABEL_5;
  }
  DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size, v1, v2);
    DriverObject = PhysicalDeviceObject->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v5, v6);
      p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v5, v6);
        IoAddTriageDumpDataBlock(
          (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
          v9,
          v10);
      }
    }
    DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
    v12 = DeviceObjectExtension->DeviceNode;
    if ( v12 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v5, v6);
      if ( *((_WORD *)v12 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v12 + 5), (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(v12[6], (PVOID)*((unsigned __int16 *)v12 + 20), v15, v16);
      }
      v17 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v17 )
      {
        IoAddTriageDumpDataBlock((__int64)v17, (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
          v18,
          v19);
      }
      v20 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v20 && *(_WORD *)(v20 + 56) )
      {
        IoAddTriageDumpDataBlock(v20 + 56, (PVOID)2, v13, v14);
        v21 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 64), (PVOID)*(unsigned __int16 *)(v21 + 56), v22, v23);
      }
    }
LABEL_5:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
  }
  Feature_IoInvalidateDeviceState_Unconditional__private_ReportDeviceUsage();
  PnpRequestDeviceAction(PhysicalDeviceObject, 11, 0, 0LL, 0LL, 0LL, 0LL);
}
