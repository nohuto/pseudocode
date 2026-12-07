/*
 * XREFs of _anonymous_namespace_::InitializeInputSensorPass1Worker
 * Callers:
 *     InitializeInputSensorsOnSharedThread
 *     InitializeSensorExplicitly
 * Callees:
 *     ?InitializeSensor@CBaseInput@@QEAAJXZ
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall anonymous_namespace_::InitializeInputSensorPass1Worker(
        __int64 a1,
        struct IRegisterInputDispatcherObjects *a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 UserSessionState; // r14
  __int64 v6; // rbx
  int v7; // ebp
  __int64 v8; // r8
  WPP_TRACE_CONTROL_BLOCK **v9; // rcx
  char v10; // di
  char v11; // si
  const char *v12; // rbx
  __int64 v13; // rax
  int v15; // esi
  __int64 v16; // r8
  WPP_TRACE_CONTROL_BLOCK **v17; // rcx
  char v18; // di
  char v19; // bp
  const char *v20; // rbx
  __int64 v21; // rax

  v4 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = 6 * v4;
  v7 = CBaseInput::InitializeSensor(*(CBaseInput **)(UserSessionState + 8 * v6 + 3128));
  if ( v7 >= 0 )
  {
    v15 = CBaseInput::RegisterDispatcherObject(*(CBaseInput **)(UserSessionState + 8 * v6 + 3128), a2);
    if ( v15 < 0 )
    {
      v17 = &WPP_GLOBAL_Control;
      v18 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v17 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
        if ( ((unsigned __int8)v17 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
        {
          v18 = 1;
        }
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *(const char **)(UserSessionState + 8 * v6 + 3144);
        v21 = W32GetUserSessionState(v17, WPP_GLOBAL_Control, v16);
        WPP_RECORDER_AND_TRACE_SF_sd(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v21 + 70512),
          2u,
          2u,
          0xBu,
          &WPP_5ee1bbcf189b347d139f8e7170ec6ee7_Traceguids,
          v20,
          v15);
      }
    }
    return (unsigned int)v15;
  }
  else
  {
    v9 = &WPP_GLOBAL_Control;
    v10 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v9 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v9 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v10 = 1;
      }
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(const char **)(UserSessionState + 8 * v6 + 3144);
      v13 = W32GetUserSessionState(v9, WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_sd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v13 + 70512),
        2u,
        2u,
        0xAu,
        &WPP_5ee1bbcf189b347d139f8e7170ec6ee7_Traceguids,
        v12,
        v7);
    }
    return (unsigned int)v7;
  }
}
