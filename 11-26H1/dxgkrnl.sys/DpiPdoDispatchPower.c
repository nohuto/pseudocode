/*
 * XREFs of DpiPdoDispatchPower
 * Callers:
 *     <none>
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiCorrectPowerAction
 *     DpiEnableD3Requests
 *     DpiPdoSetDevicePower
 */

__int64 __fastcall DpiPdoDispatchPower(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  ULONG Options; // eax
  PVOID DeviceExtension; // rsi
  int LowPart; // ebx
  unsigned int v8; // eax
  NTSTATUS v9; // r14d
  NTSTATUS v10; // edi
  unsigned __int32 Status; // ebx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    if ( CurrentStackLocation->MinorFunction != 3 )
    {
      goto LABEL_14;
    }
    v10 = 0;
    goto LABEL_13;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  DeviceExtension = DeviceObject->DeviceExtension;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( Options != 1 )
  {
    v10 = 0;
    if ( Options )
    {
      goto LABEL_14;
    }
    *((_DWORD *)DeviceExtension + 70) = LowPart;
    goto LABEL_13;
  }
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  if ( LowPart > *((_DWORD *)DeviceExtension + 71) )
  {
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)LowPart);
    v9 = DpiPdoSetDevicePower((__int64)DeviceObject, LowPart, CurrentStackLocation->Parameters.Create.EaLength);
  }
  else if ( LowPart >= *((_DWORD *)DeviceExtension + 71) )
  {
    v9 = 0;
  }
  else
  {
    v8 = DpiCorrectPowerAction(
           (__int64)DeviceObject,
           HIWORD(CurrentStackLocation->Parameters.Read.Length) & 0xF,
           CurrentStackLocation->Parameters.Create.EaLength);
    v9 = DpiPdoSetDevicePower((__int64)DeviceObject, LowPart, v8);
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)LowPart);
  }
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  if ( v9 != STATUS_NOT_SUPPORTED )
  {
    v10 = v9;
LABEL_13:
    Irp->IoStatus.Status = v10;
  }
LABEL_14:
  PoStartNextPowerIrp(Irp);
  Status = Irp->IoStatus.Status;
  IofCompleteRequest(Irp, 0);
  return Status;
}
