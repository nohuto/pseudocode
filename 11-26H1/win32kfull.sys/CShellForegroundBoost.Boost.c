/*
 * XREFs of ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 * Callees:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?IsValid@CProcessAsPid@@QEBA_NXZ
 *     ?Store@CProcessAsPid@@QEAA_NPEAU_EPROCESS@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CShellForegroundBoost::Boost(CShellForegroundBoost *this, struct _EPROCESS **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bp
  char v11; // r15
  int v12; // edx
  __int64 v13; // r8
  char v14; // bl
  char v15; // di
  __int64 UserSessionState; // rax
  __int64 v17; // rax

  if ( !(unsigned int)IsShellProcess((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 109);
  }
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( CProcessAsPid::IsValid((CShellForegroundBoost *)((char *)this + 8), v4, v5, v6) )
  {
    if ( (struct _EPROCESS **)CProcessAsPid::GetProcessInfo((CShellForegroundBoost *)((char *)this + 8), v7, v8, v9) != a2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 115);
    }
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0xAu,
        &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
    }
  }
  else
  {
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v17 + 70528),
        4u,
        2u,
        0xBu,
        &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
    }
    CProcessAsPid::Store((CShellForegroundBoost *)((char *)this + 8), *a2);
    ForegroundBoost::SetForegroundPriority((__int64)a2, 1LL, 4LL);
    *((_QWORD *)this + 3) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  W32ReleasePushLockExclusiveEx(this, 0);
}
