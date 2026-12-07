/*
 * XREFs of ?OnDaemonTimerRateChanged@ShellForegroundBoost@@YAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeBoostAll@CShellForegroundBoost@@QEAAXXZ
 */

void __fastcall ShellForegroundBoost::OnDaemonTimerRateChanged(ShellForegroundBoost *this, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  if ( !(_BYTE)this )
  {
    UserSessionState = W32GetUserSessionState(0, a2, a3);
    CShellForegroundBoost::DeBoostAll(*(CShellForegroundBoost **)(UserSessionState + 20048));
  }
}
