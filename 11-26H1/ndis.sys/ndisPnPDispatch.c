/*
 * XREFs of ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisPnPIrpCancelRemove@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpCancelStop@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpFilterResourceRequirements@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryCapabilities@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryInterface@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryPnPDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryRemove@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryStop@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStopDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisPnPDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned __int32 v2; // ebx
  int MinorFunction; // ebp
  struct _DEVICE_OBJECT *v6; // rcx
  unsigned __int8 *v7; // r9
  struct _NDIS_MINIPORT_BLOCK *DeviceExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int32 started; // eax
  __int64 v11; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  unsigned __int8 v15; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v16; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  v15 = 1;
  MinorFunction = 0;
  v16 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x30u,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      a1,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  DeviceExtension = (struct _NDIS_MINIPORT_BLOCK *)a1->DeviceExtension;
  if ( DeviceExtension->Header.Type != 17 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x31u,
        (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
        a1,
        a2);
    }
    v2 = -1073741808;
LABEL_15:
    a2->IoStatus.Status = v2;
    IofCompleteRequest(a2, 0);
    goto LABEL_16;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = CurrentStackLocation->MinorFunction;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x32u,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      DeviceExtension,
      v14);
  }
  if ( Microsoft_Windows_NDISEnableBits < 0 )
  {
    LODWORD(v14) = MinorFunction;
    LODWORD(MessageGuid) = DeviceExtension->IfIndex;
    McTemplateK0jqxd_EtwWriteTransfer(
      (__int64)v6,
      (const EVENT_DESCRIPTOR *)"('",
      &DeviceExtension->InterfaceGuid,
      (__int64)&DeviceExtension->InterfaceGuid,
      (__int64)MessageGuid,
      DeviceExtension->NetLuid.Value,
      v14);
  }
  switch ( MinorFunction )
  {
    case 9:
      started = ndisPnPIrpQueryCapabilities(v6, DeviceExtension, a2, v7, &v15);
      break;
    case 13:
      started = ndisPnPIrpFilterResourceRequirements(v6, DeviceExtension, a2, v7, &v15);
      break;
    case 20:
      started = ndisPnPIrpQueryPnPDeviceState(v6, DeviceExtension, a2, v7, &v15);
      break;
    default:
      switch ( MinorFunction )
      {
        case 0:
          started = ndisPnPIrpStartDevice(v6, DeviceExtension, a2, &v16, &v15);
          goto LABEL_13;
        case 1:
          started = ndisPnPIrpQueryRemove(v6, DeviceExtension, a2, v7, (bool *)&v15);
          goto LABEL_13;
        case 2:
          started = ndisPnPIrpRemoveDevice(a1, DeviceExtension, a2, &v16, &v15);
          goto LABEL_13;
        case 3:
          started = ndisPnPIrpCancelRemove(v6, DeviceExtension, a2, &v16, &v15);
          goto LABEL_13;
        case 4:
          started = ndisPnPIrpStopDevice(v6, DeviceExtension, a2, v7, &v15);
          goto LABEL_13;
        case 5:
          started = ndisPnPIrpQueryStop(v6, DeviceExtension, a2, v7, (bool *)&v15);
          goto LABEL_13;
        case 6:
          started = ndisPnPIrpCancelStop(v6, DeviceExtension, a2, &v16, &v15);
          goto LABEL_13;
        case 8:
          started = ndisPnPIrpQueryInterface(v6, DeviceExtension, a2, v7, &v15);
          goto LABEL_13;
        case 22:
          started = ndisPnPIrpDeviceUsageNotification(a1, DeviceExtension, a2, v7, &v15);
          goto LABEL_13;
        case 23:
          started = ndisPnPIrpSurpriseRemoval(v6, DeviceExtension, a2, &v16, &v15);
          goto LABEL_13;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v14) = MinorFunction;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xDu,
              0x33u,
              (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
              DeviceExtension,
              v14);
          }
          goto LABEL_22;
      }
  }
LABEL_13:
  v2 = started;
  if ( !v15 )
  {
LABEL_14:
    if ( !v16 )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
LABEL_22:
  if ( !DeviceExtension->NextDeviceObject )
  {
    goto LABEL_14;
  }
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  v2 = IofCallDriver(DeviceExtension->NextDeviceObject, a2);
LABEL_16:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = MinorFunction;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      0xDu,
      0x34u,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      DeviceExtension,
      v14,
      v2);
  }
  return v2;
}
