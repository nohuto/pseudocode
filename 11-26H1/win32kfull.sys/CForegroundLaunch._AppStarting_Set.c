/*
 * XREFs of ?_AppStarting_Set@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::_AppStarting_Set(CForegroundLaunch *this, struct tagPROCESSINFO *a2)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // r8
  char v9; // di
  char v10; // bp
  int v11; // ebx
  __int64 UserSessionState; // rax
  _QWORD *v13; // rax
  CForegroundLaunch **v14; // rdx
  CForegroundLaunch *v15; // rax

  if ( *(_QWORD *)(W32GetUserGdiSessionState(this) + 40) && *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 58704) )
  {
    if ( *((_BYTE *)this + 416) )
    {
      if ( *((_BYTE *)a2 + 1192) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1141);
      }
      if ( (*((_DWORD *)a2 + 3) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1144);
      }
      if ( *((_BYTE *)this + 440) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1148);
      }
      v13 = (_QWORD *)Win32AllocPoolZInit(32LL, 1935766357LL);
      if ( v13 )
      {
        *v13 = a2;
        v13[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v14 = (CForegroundLaunch **)*((_QWORD *)this + 54);
        v15 = (CForegroundLaunch *)(v13 + 2);
        if ( *v14 != (CForegroundLaunch *)((char *)this + 424) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v15 = (char *)this + 424;
        *((_QWORD *)v15 + 1) = v14;
        *v14 = v15;
        *((_QWORD *)this + 54) = v15;
        *((_DWORD *)a2 + 3) |= 0x40u;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = *((_DWORD *)a2 + 14);
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v8);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0x37u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v11);
      }
    }
  }
}
