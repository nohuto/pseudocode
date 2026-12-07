/*
 * XREFs of InitializeSensorExplicitly
 * Callers:
 *     ActivateKSTInputProcessingHelper
 * Callees:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall InitializeSensorExplicitly(__int64 a1, struct IRegisterInputDispatcherObjects *a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 UserSessionState; // r14
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // di
  char v14; // bp
  const char *v15; // rbx
  void *v16; // r9
  char v17; // di
  char v18; // bp
  const char *v19; // rbx
  void *v20; // r9

  v4 = (int)a1;
  v5 = 6LL * (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_QWORD *)(UserSessionState + 48 * v4 + 3128) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1117);
  }
  v9 = anonymous_namespace_::InitializeInputSensorPass1Worker((unsigned int)v4, a2, v6);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *(const char **)(UserSessionState + 8 * v5 + 3144);
      v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10) + 70512);
      WPP_RECORDER_AND_TRACE_SF_sd(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        v20,
        2u,
        2u,
        0xEu,
        &WPP_5ee1bbcf189b347d139f8e7170ec6ee7_Traceguids,
        v19,
        v9);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 48 * v4 + 3128) + 16LL))(*(_QWORD *)(UserSessionState + 48 * v4 + 3128));
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v13 = 0;
      }
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = *(const char **)(UserSessionState + 8 * v5 + 3144);
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12) + 70512);
        WPP_RECORDER_AND_TRACE_SF_sd(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          v16,
          2u,
          2u,
          0xDu,
          &WPP_5ee1bbcf189b347d139f8e7170ec6ee7_Traceguids,
          v15,
          v9);
      }
    }
  }
  return (unsigned int)v9;
}
