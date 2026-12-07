/*
 * XREFs of ?DeBoostIfTime@CShellForegroundBoost@@QEAAX_J@Z
 * Callers:
 *     ?OnDaemonTimer@ShellForegroundBoost@@YAXXZ
 * Callees:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CShellForegroundBoost::DeBoostIfTime(PULONG_PTR PushLock, signed __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  signed __int64 v7; // rax
  ULONG v8; // ecx
  signed __int64 ProcessInfo; // rbp
  __int64 v10; // r8
  char v11; // si
  char v12; // r14
  __int64 UserSessionState; // rax

  W32AcquirePushLockExclusiveEx(PushLock, 0);
  v7 = PushLock[3];
  if ( v7 && a2 > v7 )
  {
    ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(PushLock + 1), v4, v5, v6);
    if ( ProcessInfo )
    {
      v11 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v8 = WPP_GLOBAL_Control->Flags[0];
        if ( (v8 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          v11 = 1;
        }
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v8, (_DWORD)WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0xDu,
          &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
      }
      ForegroundBoost::SetForegroundPriority(ProcessInfo, 0LL, 4LL);
    }
    PushLock[1] = 0LL;
    PushLock[2] = 0LL;
    PushLock[3] = 0LL;
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
