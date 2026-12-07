/*
 * XREFs of ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 * Callees:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CShellForegroundBoost::DeBoost(CShellForegroundBoost *this, struct tagPROCESSINFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  ULONG v7; // ecx
  struct tagPROCESSINFO *ProcessInfo; // rbp
  __int64 v9; // r8
  char v10; // si
  char v11; // r14
  __int64 UserSessionState; // rax

  if ( !(unsigned int)IsShellProcess((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 137);
  }
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  ProcessInfo = (struct tagPROCESSINFO *)CProcessAsPid::GetProcessInfo(
                                           (CShellForegroundBoost *)((char *)this + 8),
                                           v4,
                                           v5,
                                           v6);
  if ( ProcessInfo )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v7 = WPP_GLOBAL_Control->Flags[0], (v7 & 2) == 0)
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v7, (_DWORD)WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0xCu,
        &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
    }
    if ( a2 != ProcessInfo )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 145);
    }
    ForegroundBoost::SetForegroundPriority((__int64)ProcessInfo, 0LL, 4LL);
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  W32ReleasePushLockExclusiveEx(this, 0);
}
