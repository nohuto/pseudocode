/*
 * XREFs of IoSetDevicePropertyData
 * Callers:
 *     HalpInterruptConnect
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PnpSetDevicePropertyData
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall IoSetDevicePropertyData(
        PDEVICE_OBJECT Pdo,
        const DEVPROPKEY *PropertyKey,
        LCID Lcid,
        ULONG Flags,
        DEVPROPTYPE Type,
        ULONG Size,
        PVOID Data)
{
  _DWORD *DeviceNode; // rax
  __int64 v10; // r8
  SIZE_T v11; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v14; // r8
  SIZE_T v15; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v17; // rdi
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // r8
  SIZE_T v21; // r9
  _WORD *v22; // rcx
  __int64 v23; // r8
  SIZE_T v24; // r9
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  SIZE_T v28; // r9

  if ( !Pdo )
  {
    goto LABEL_5;
  }
  DeviceNode = Pdo->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)Pdo, (PVOID)Pdo->Size, *(__int64 *)&Lcid, Lcid);
    DriverObject = Pdo->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v10, v11);
      p_DriverName = &Pdo->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v10, v11);
        IoAddTriageDumpDataBlock(
          (__int64)Pdo->DriverObject->DriverName.Buffer,
          (PVOID)Pdo->DriverObject->DriverName.Length,
          v14,
          v15);
      }
    }
    DeviceObjectExtension = Pdo->DeviceObjectExtension;
    v17 = DeviceObjectExtension->DeviceNode;
    if ( v17 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v10, v11);
      if ( *((_WORD *)v17 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v17 + 5), (PVOID)2, v18, v19);
        IoAddTriageDumpDataBlock(v17[6], (PVOID)*((unsigned __int16 *)v17 + 20), v20, v21);
      }
      v22 = (char *)Pdo->DeviceObjectExtension->DeviceNode + 56;
      if ( *v22 )
      {
        IoAddTriageDumpDataBlock((__int64)v22, (PVOID)2, v18, v19);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)Pdo->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)Pdo->DeviceObjectExtension->DeviceNode + 28),
          v23,
          v24);
      }
      v25 = *((_QWORD *)Pdo->DeviceObjectExtension->DeviceNode + 2);
      if ( v25 && *(_WORD *)(v25 + 56) )
      {
        IoAddTriageDumpDataBlock(v25 + 56, (PVOID)2, v18, v19);
        v26 = *((_QWORD *)Pdo->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v26 + 64), (PVOID)*(unsigned __int16 *)(v26 + 56), v27, v28);
      }
    }
LABEL_5:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)Pdo, 0LL, 0LL);
  }
  return PnpSetDevicePropertyData(
           (__int64)Pdo,
           (__int64)PropertyKey,
           Lcid,
           Lcid,
           Data != 0LL ? Type : 0,
           Data != 0LL ? Size : 0,
           (const wchar_t *)Data);
}
