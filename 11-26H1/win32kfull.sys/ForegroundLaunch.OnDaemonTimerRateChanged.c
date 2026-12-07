/*
 * XREFs of ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 */

void __fastcall ForegroundLaunch::OnDaemonTimerRateChanged(ForegroundLaunch *this, int a2, __int64 a3)
{
  char v3; // bl
  __int64 UserSessionState; // rax

  v3 = (char)this;
  UserSessionState = W32GetUserSessionState((_DWORD)this, a2, a3);
  CForegroundLaunch::OnDaemonTimerRateChanged(*(CForegroundLaunch **)(UserSessionState + 20040), v3);
}
