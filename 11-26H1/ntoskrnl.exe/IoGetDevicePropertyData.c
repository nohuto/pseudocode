/*
 * XREFs of IoGetDevicePropertyData
 * Callers:
 *     HalpAreDriversDmarCompatible
 *     HalpIommuDeviceGetDomainTypes
 *     IopGetInterruptConnectionData
 *     IopGetSessionIdFromPDO
 *     PnprIsMemoryDevice
 *     PnprIsProcessorDevice
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxIsDevicePotentialDripsConstraint
 *     PopFxQueryBiosDeviceName
 *     VfGetDmaAdapter
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PnpGetDevicePropertyData
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall IoGetDevicePropertyData(
        PDEVICE_OBJECT Pdo,
        const DEVPROPKEY *PropertyKey,
        LCID Lcid,
        ULONG Flags,
        ULONG Size,
        PVOID Data,
        PULONG RequiredSize,
        PDEVPROPTYPE Type)
{
  _DWORD *DeviceNode; // rax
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

  if ( !Pdo )
  {
    goto LABEL_5;
  }
  DeviceNode = Pdo->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)Pdo, (PVOID)Pdo->Size, *(__int64 *)&Lcid, *(SIZE_T *)&Flags);
    DriverObject = Pdo->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v11, v12);
      p_DriverName = &Pdo->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v11, v12);
        IoAddTriageDumpDataBlock(
          (__int64)Pdo->DriverObject->DriverName.Buffer,
          (PVOID)Pdo->DriverObject->DriverName.Length,
          v15,
          v16);
      }
    }
    DeviceObjectExtension = Pdo->DeviceObjectExtension;
    v18 = DeviceObjectExtension->DeviceNode;
    if ( v18 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v11, v12);
      if ( *((_WORD *)v18 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v18 + 5), (PVOID)2, v19, v20);
        IoAddTriageDumpDataBlock(v18[6], (PVOID)*((unsigned __int16 *)v18 + 20), v21, v22);
      }
      v23 = (char *)Pdo->DeviceObjectExtension->DeviceNode + 56;
      if ( *v23 )
      {
        IoAddTriageDumpDataBlock((__int64)v23, (PVOID)2, v19, v20);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)Pdo->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)Pdo->DeviceObjectExtension->DeviceNode + 28),
          v24,
          v25);
      }
      v26 = *((_QWORD *)Pdo->DeviceObjectExtension->DeviceNode + 2);
      if ( v26 && *(_WORD *)(v26 + 56) )
      {
        IoAddTriageDumpDataBlock(v26 + 56, (PVOID)2, v19, v20);
        v27 = *((_QWORD *)Pdo->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v28, v29);
      }
    }
LABEL_5:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)Pdo, 0LL, 0LL);
  }
  return PnpGetDevicePropertyData(
           (__int64)Pdo,
           (__int64)PropertyKey,
           Lcid,
           *(__int64 *)&Flags,
           Size,
           Data,
           RequiredSize,
           Type);
}
