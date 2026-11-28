/*
 * XREFs of UsbcDbgBreak @ 0x1400145AC
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1400033F0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x14000E69C (WPP_RECORDER_SF_qs.c)
 */

char __fastcall UsbcDbgBreak(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL IsDriverVerifying; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qs(
      g_RecorderLog,
      2u,
      1u,
      0x41u,
      (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
      (char)DriverObject,
      "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  DbgPrint(
    "0x%p UsbcDbgBreak called due to %s. For more details run: !rcdrlogdump usbccgp\n",
    DriverObject,
    "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  IsDriverVerifying = MmIsDriverVerifying(DriverObject);
  if ( IsDriverVerifying )
  {
    LOBYTE(IsDriverVerifying) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)IsDriverVerifying )
      __debugbreak();
  }
  return IsDriverVerifying;
}
