/*
 * XREFs of RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400023D0
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x140001830 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x140001B74 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1400020D0 (UsbDevice_ResetCompleteFromHcd.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1400025E4 (Endpoint_ResetCompleteFromHcd.c)
 *     WPP_RECORDER_SF_Lq @ 0x140014DC4 (WPP_RECORDER_SF_Lq.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_DeviceMgmtIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, PVOID Context)
{
  unsigned int v3; // ebx
  $F6036F740C81695E4B57AECCB53E9C87 *v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // ecx

  v3 = 0;
  v4 = &Irp->Tail.Overlay.64;
  if ( Irp->PendingReturned )
    v4->CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = v4->CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)Irp, (_DWORD)Context, 59);
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x491017u:
      UsbDevice_DefaultEndpointEnableCompleteFromHcd(
        Irp,
        (__int64)CurrentStackLocation->Parameters.Create.SecurityContext);
      return (unsigned int)-1073741802;
    case 0x49101Bu:
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16),
             off_14002C8C0);
      v10 = *(_DWORD *)(v8 + 408);
      if ( (v10 & 2) == 0 )
      {
        UsbDevice_ResetCompleteFromHcd((__int64)Irp, (__int64)CurrentStackLocation->Parameters.Create.SecurityContext);
        return (unsigned int)-1073741802;
      }
      v11 = v10 & 0xFFFFFFFD;
      goto LABEL_18;
    case 0x491037u:
      UsbDevice_EndpointsConfigureCompleteFromHcd(Irp, (__int64)CurrentStackLocation->Parameters.Create.SecurityContext);
      return (unsigned int)-1073741802;
    case 0x49103Fu:
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16),
             off_14002C8C0);
      v9 = *(_DWORD *)(v8 + 408);
      if ( (v9 & 4) == 0 )
      {
        Endpoint_ResetCompleteFromHcd(Irp, CurrentStackLocation->Parameters.WMI.ProviderId);
        return (unsigned int)-1073741802;
      }
      v11 = v9 & 0xFFFFFFFB;
LABEL_18:
      *(_DWORD *)(v8 + 408) = v11;
      break;
  }
  return v3;
}
