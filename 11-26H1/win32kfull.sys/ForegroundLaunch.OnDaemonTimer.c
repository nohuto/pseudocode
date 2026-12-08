/*
 * XREFs of ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 */

void __fastcall ForegroundLaunch::OnDaemonTimer(ForegroundLaunch *this, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  CForegroundLaunch::OnDaemonTimer(*(CForegroundLaunch **)(UserSessionState + 20040));
}
