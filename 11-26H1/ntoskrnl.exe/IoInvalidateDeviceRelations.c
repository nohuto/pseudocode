/*
 * XREFs of IoInvalidateDeviceRelations
 * Callers:
 *     IopPnPDispatch
 *     PipKsrDeferredHardwareInit
 *     PiProfileUpdateDeviceTreeCallback
 *     PiSwCloseDevice
 *     PiSwGetChildPdo
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessParentStartIrp
 *     PiSwProcessRemove
 * Callees:
 *     Feature_PdcClientPnpActionQueue__private_ReportDeviceUsage
 *     IoAddTriageDumpDataBlock
 *     IopQueueInvalidateBusRelationsRequest
 *     PnpRequestDeviceAction
 */

void __stdcall IoInvalidateDeviceRelations(PDEVICE_OBJECT DeviceObject, DEVICE_RELATION_TYPE Type)
{
  __int64 v2; // r8
  SIZE_T v3; // r9
  _DWORD *DeviceNode; // rax
  __int64 v7; // r8
  SIZE_T v8; // r9
  __int64 v9; // r8
  SIZE_T v10; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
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

  if ( !DeviceObject )
  {
    goto LABEL_11;
  }
  DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)DeviceObject, (PVOID)DeviceObject->Size, v2, v3);
    DriverObject = DeviceObject->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v9, v10);
      p_DriverName = &DeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v9, v10);
        IoAddTriageDumpDataBlock(
          (__int64)DeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)DeviceObject->DriverObject->DriverName.Length,
          v13,
          v14);
      }
    }
    DeviceObjectExtension = DeviceObject->DeviceObjectExtension;
    v16 = DeviceObjectExtension->DeviceNode;
    if ( v16 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v9, v10);
      if ( *((_WORD *)v16 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v16 + 5), (PVOID)2, v17, v18);
        IoAddTriageDumpDataBlock(v16[6], (PVOID)*((unsigned __int16 *)v16 + 20), v19, v20);
      }
      v21 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v21 )
      {
        IoAddTriageDumpDataBlock((__int64)v21, (PVOID)2, v17, v18);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)DeviceObject->DeviceObjectExtension->DeviceNode + 28),
          v22,
          v23);
      }
      v24 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v24 && *(_WORD *)(v24 + 56) )
      {
        IoAddTriageDumpDataBlock(v24 + 56, (PVOID)2, v17, v18);
        v25 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v25 + 64), (PVOID)*(unsigned __int16 *)(v25 + 56), v26, v27);
      }
    }
LABEL_11:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)DeviceObject, 0LL, 0LL);
  }
  switch ( Type )
  {
    case BusRelations:
      goto LABEL_10;
    case EjectionRelations:
    case PowerRelations:
      goto LABEL_12;
    case SingleBusRelations:
LABEL_10:
      Feature_PdcClientPnpActionQueue__private_ReportDeviceUsage();
      IopQueueInvalidateBusRelationsRequest(DeviceObject, Type, v7, v8);
      return;
    case TransportRelations:
LABEL_12:
      PnpRequestDeviceAction(DeviceObject, 0LL, 0LL, 0LL);
      break;
  }
}
