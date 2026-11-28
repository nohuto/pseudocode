/*
 * XREFs of HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012110
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 *     HidpPowerUpPdos @ 0x1C0012948 (HidpPowerUpPdos.c)
 */

void __fastcall HidpFdoPowerUpForS0IdlePoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        KSPIN_LOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  int v7; // edx

  Status = IoStatus->Status;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      56,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  HIDSM_AddEvent(Context + 76, 2002);
  if ( Status >= 0 )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_d(Context[74], v7, 9, 57, (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids, Status);
    HidpPowerUpPdos(Context);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      58,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
}
