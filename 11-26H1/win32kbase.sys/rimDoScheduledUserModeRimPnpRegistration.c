/*
 * XREFs of rimDoScheduledUserModeRimPnpRegistration
 * Callers:
 *     RIMOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDiscoverDevicesOfInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimDoScheduledUserModeRimPnpRegistration(_DRIVER_OBJECT **Object, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bl
  char v6; // si
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // r8
  char v11; // bl
  char v12; // di
  __int64 v13; // rax
  __int64 UserSessionState; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Object, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x37u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  if ( *((_DWORD *)Object + 264) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1815);
  }
  if ( (*((_DWORD *)Object + 21) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1816);
  }
  v9 = RIMDiscoverDevicesOfInputType(Object, (__int64)v4, a3);
  if ( v9 < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v8 = WPP_GLOBAL_Control->Flags[0], (v8 & 1) == 0)
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(v8, WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 20504),
        4u,
        1u,
        0x38u,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v10);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v13 + 20504),
      4u,
      1u,
      0x39u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  return (unsigned int)v9;
}
