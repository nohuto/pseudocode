/*
 * XREFs of ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 */

void __fastcall ForegroundLaunch::OnDaemonTimer(ForegroundLaunch *this, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)this, a2, a3);
  CForegroundLaunch::OnDaemonTimer(*(CForegroundLaunch **)(UserSessionState + 20040));
}
