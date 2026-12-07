/*
 * XREFs of ?Initialize@CoreMessagingKPort@@SAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CoreMessagingKPort::Initialize(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // di
  char v7; // si
  int CurrentWin32kSessionId; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 73448) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 210);
  }
  v2 = Win32AllocPoolZInitImpl(256LL, 0x30uLL, 1801679733LL);
  if ( v2 )
  {
    v2[1] = 0LL;
    *v2 = 0LL;
    *((_OWORD *)v2 + 1) = 0LL;
    *((_OWORD *)v2 + 2) = 0LL;
    *(_QWORD *)(W32GetUserSessionState(v4, v3) + 73448) = v2;
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      UserSessionState = W32GetUserSessionState(v10, v9);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70512),
        4u,
        3u,
        0xDu,
        &WPP_3ccbe7d519863ea957e7d8c580b69285_Traceguids,
        CurrentWin32kSessionId);
    }
    return 3221225495LL;
  }
}
