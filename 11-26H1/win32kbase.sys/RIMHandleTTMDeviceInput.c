/*
 * XREFs of RIMHandleTTMDeviceInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsWakeCapableDevice
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMHandleTTMDeviceInput(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax

  if ( !*(_BYTE *)W32GetUserGdiSessionState(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 188);
  }
  v2 = RIMIsWakeCapableDevice(a1);
  TtmNotifyDeviceInput(2LL, a1, v2 != 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_47fcb3e514af360b9e8befda87f2f516_Traceguids,
      0);
  }
  return 0LL;
}
