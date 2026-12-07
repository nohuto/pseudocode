/*
 * XREFs of ?DeBoostAll@CShellForegroundBoost@@QEAAXXZ
 * Callers:
 *     ?OnDaemonTimerRateChanged@ShellForegroundBoost@@YAX_N@Z
 * Callees:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CShellForegroundBoost::DeBoostAll(CShellForegroundBoost *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  signed __int64 ProcessInfo; // rax

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0xEu,
      &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
  }
  ProcessInfo = CProcessAsPid::GetProcessInfo((CShellForegroundBoost *)((char *)this + 8), v2, v3, v4);
  if ( ProcessInfo )
  {
    ForegroundBoost::SetForegroundPriority(ProcessInfo, 0LL, 4LL);
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  W32ReleasePushLockExclusiveEx(this, 0);
}
