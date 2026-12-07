/*
 * XREFs of ActivateKSTInputProcessingHelper
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?ActivateKSTInputProcessingHelper@KST@InputTraceLogging@@SAXXZ
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     InitializeSensorExplicitly
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 ActivateKSTInputProcessingHelper()
{
  char v0; // di
  char v1; // dl
  char v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  char v16; // dl

  v0 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v1 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v2 = 0;
  }
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x14u,
      &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  InputTraceLogging::KST::ActivateKSTInputProcessingHelper();
  if ( !*(_QWORD *)(W32GetUserSessionState(v4, v3) + 20392) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 344);
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  v11 = InitializeSensorExplicitly(0LL, *(struct IRegisterInputDispatcherObjects **)(UserSessionState + 20392), v8);
  if ( v11 >= 0 && ShouldKSTInitializeHidSensor(v10, v9) )
  {
    v14 = W32GetUserSessionState(v13, v12);
    v11 = InitializeSensorExplicitly(2LL, *(struct IRegisterInputDispatcherObjects **)(v14 + 20392), v15);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v16 || v0 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v0,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x15u,
      &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  return v11 >= 0;
}
