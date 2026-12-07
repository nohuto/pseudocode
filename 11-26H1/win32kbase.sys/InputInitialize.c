/*
 * XREFs of InputInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?DeviceAcceleratorInitialize@@YAJXZ
 *     ?Initialize@CTouchProcessor@@SAJXZ
 *     ?InitializeInputGlobals@@YAJXZ
 *     ?ivrInitialize@@YAJXZ
 *     _guard_dispatch_icall
 *     ApiSetEnterEditionCrit
 *     ApiSetGetInputSensorThreadingModel
 *     ApiSetLeaveEditionCrit
 *     InitializeInputComponents
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ShouldEnableInputVirtualization
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall InputInitialize(__int64 a1)
{
  int v1; // ebp
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rsi
  unsigned int i; // ebx
  __int64 v13; // rax
  int InputSensorThreadingModel; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 (__fastcall *v28)(__int64); // rax

  v1 = ApiSetEnterEditionCrit(a1);
  *(_DWORD *)(W32GetUserSessionState(v3, v2) + 20304) = 1;
  v6 = InitializeInputGlobals();
  if ( v6 >= 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 3056) = 0LL;
    *(_BYTE *)(W32GetUserSessionState(v8, v7) + 3072) = 1;
    UserSessionState = W32GetUserSessionState(v10, v9);
    for ( i = 0; i < 3; ++i )
    {
      if ( i != *(_DWORD *)(UserSessionState + 48LL * i + 3136) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 68);
      }
      v13 = (*(__int64 (**)(void))(UserSessionState + 48LL * i + 3104))();
      *(_QWORD *)(UserSessionState + 48LL * i + 3128) = v13;
      if ( !v13 )
      {
        v6 = -1073741823;
        goto LABEL_19;
      }
      InputSensorThreadingModel = ApiSetGetInputSensorThreadingModel(*(unsigned int *)(UserSessionState + 48LL * i + 3136));
      *(_DWORD *)(UserSessionState + 48LL * i + 3120) = InputSensorThreadingModel;
      if ( !InputSensorThreadingModel )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 80);
      }
    }
    v6 = CTouchProcessor::Initialize();
    if ( v6 >= 0 )
    {
      v6 = DeviceAcceleratorInitialize(v16, v15);
      if ( v6 >= 0 )
      {
        if ( ShouldEnableInputVirtualization(v16, v15, v17) )
        {
          CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
          *(_DWORD *)(W32GetUserSessionState(v20, v19) + 20620) = CurrentWin32kSessionId;
          *(_DWORD *)(W32GetUserSessionState(v22, v21) + 20616) = 1;
          v6 = ivrInitialize(v24, v23);
          if ( v6 >= 0 )
          {
            v25 = W32GetUserSessionState(v16, v15);
            v28 = *(__int64 (__fastcall **)(__int64))(W32GetUserSessionState(v27, v26) + 20680);
            if ( v28 )
            {
              v6 = v28(v25 + 20672);
            }
            else
            {
              v6 = -1073741637;
            }
          }
        }
      }
    }
    InitializeInputComponents(v16, v15);
  }
LABEL_19:
  if ( !v1 )
  {
    ApiSetLeaveEditionCrit(v5);
  }
  return (unsigned int)v6;
}
