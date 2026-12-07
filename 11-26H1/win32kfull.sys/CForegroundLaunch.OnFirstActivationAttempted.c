/*
 * XREFs of ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     _anonymous_namespace_::RemoveForegroundActivate
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?_AppStarting_Clear@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::OnFirstActivationAttempted(CForegroundLaunch *this)
{
  __int128 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  int v6; // r15d
  char v7; // bp
  char v8; // di
  char v9; // r14
  __int64 UserSessionState; // rax
  unsigned int i; // r14d
  char *v12; // rdi
  char v13; // r14
  __int64 v14; // rax
  __int64 v15; // [rsp+40h] [rbp-38h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 693);
  }
  *(_QWORD *)&v2 = PsGetCurrentProcessWin32Process();
  v5 = v2;
  if ( (_QWORD)v2 )
  {
    v2 = -(__int128)*(unsigned __int64 *)v2;
    v5 &= *((_QWORD *)&v2 + 1);
  }
  if ( (*(_DWORD *)(v5 + 12) & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 696);
  }
  v6 = *(_DWORD *)(v5 + 56);
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, *((_QWORD *)&v2 + 1), v3, v4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x26u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
      v6);
  }
  for ( i = 0; i < 0xA; ++i )
  {
    v12 = (char *)this + 32 * i + 96;
    if ( CProcessAsPid::GetProcessInfo((CProcessAsPid *)v12, *((__int64 *)&v2 + 1), v3, v4) == v5 )
    {
      if ( *((_DWORD *)v12 + 5) == 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v7 = 0;
        }
        v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v14 = W32GetUserSessionState(WPP_GLOBAL_Control, *((_QWORD *)&v2 + 1), v3, v4);
          LODWORD(v15) = v6;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v7,
            v13,
            *(void **)(v14 + 70528),
            4u,
            2u,
            0x27u,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v15);
        }
        CForegroundLaunch::_ApplyBoost((__int64)this, v5, 0);
        *(_QWORD *)v12 = 0LL;
        *((_QWORD *)v12 + 1) = 0LL;
        *((_QWORD *)v12 + 2) = 0LL;
        *((_QWORD *)v12 + 3) = 0LL;
      }
      break;
    }
  }
  CForegroundLaunch::_AppStarting_Clear(this, (struct tagPROCESSINFO *)v5, v3, v4);
  W32ReleasePushLockExclusiveEx(this, 0);
}
