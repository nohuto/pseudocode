/*
 * XREFs of PoCallbackIdleSetDx @ 0x14000BBC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 */

void __fastcall PoCallbackIdleSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _KEVENT *Context)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_D(
      *((_QWORD *)DeviceObject->DeviceExtension + 172),
      4,
      3,
      36,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      PowerState.SystemState);
  KeSetEvent(Context, 0, 0);
}
