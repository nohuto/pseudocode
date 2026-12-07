/*
 * XREFs of RIMHandleTTMDeviceRemoval
 * Callers:
 *     RIMHandlePowerDeviceRemoval
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMHandleTTMDeviceRemoval(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax

  if ( !*(_BYTE *)W32GetUserGdiSessionState(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  if ( !*(_DWORD *)(a1 + 1320) )
  {
    TtmNotifyDeviceDeparture(2LL, a1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v2, v3);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xDu,
      (GUID *)&WPP_47fcb3e514af360b9e8befda87f2f516_Traceguids,
      0);
  }
  return 0LL;
}
