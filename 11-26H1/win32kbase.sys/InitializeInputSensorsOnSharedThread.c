/*
 * XREFs of InitializeInputSensorsOnSharedThread
 * Callers:
 *     UserActivateMITInputProcessingHelper
 * Callees:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall InitializeInputSensorsOnSharedThread(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // r14
  unsigned int v6; // ebx
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // bp
  char v11; // r15
  __int64 v12; // rcx
  const char *v13; // rbx
  __int64 v14; // rax
  unsigned int i; // ebx
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // bp
  __int64 v19; // rcx
  const char *v20; // rbx
  __int64 v21; // rax
  __int64 v23; // [rsp+48h] [rbp-30h]

  v2 = -1073741823;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = 0;
  v7 = 1;
  while ( v6 < 3 )
  {
    if ( (unsigned int)(*(_DWORD *)(UserSessionState + 48LL * v6 + 3120) - 1) > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1165);
    }
    if ( *(_DWORD *)(UserSessionState + 48LL * v6 + 3120) == 2 )
    {
      v8 = W32GetUserSessionState(v4, v3);
      v2 = anonymous_namespace_::InitializeInputSensorPass1Worker(
             v6,
             *(struct IRegisterInputDispatcherObjects **)(v8 + 20384),
             v9);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v10 = 0;
        }
        v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 6LL * v6;
          v13 = *(const char **)(UserSessionState + 48LL * v6 + 3144);
          v14 = W32GetUserSessionState(v12, v3);
          WPP_RECORDER_AND_TRACE_SF_sd(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            *(void **)(v14 + 70512),
            2u,
            2u,
            0xFu,
            &WPP_5ee1bbcf189b347d139f8e7170ec6ee7_Traceguids,
            v13,
            v2);
        }
        break;
      }
    }
    ++v6;
  }
  for ( i = 0; i < 3; ++i )
  {
    if ( *(_DWORD *)(UserSessionState + 48LL * i + 3120) == 2 )
    {
      v16 = *(_QWORD *)(UserSessionState + 48LL * i + 3128);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = 6LL * i;
          v20 = *(const char **)(UserSessionState + 48LL * i + 3144);
          v21 = W32GetUserSessionState(v19, v17);
          LODWORD(v23) = v2;
          WPP_RECORDER_AND_TRACE_SF_sd(
            WPP_GLOBAL_Control->Logger,
            v7,
            v18,
            *(void **)(v21 + 70512),
            2u,
            2u,
            0x10u,
            &WPP_5ee1bbcf189b347d139f8e7170ec6ee7_Traceguids,
            v20,
            v23);
        }
        return (unsigned int)v2;
      }
    }
  }
  return (unsigned int)v2;
}
