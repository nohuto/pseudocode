/*
 * XREFs of ?OnDaemonTimer@ShellForegroundBoost@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DeBoostIfTime@CShellForegroundBoost@@QEAAX_J@Z
 */

void __fastcall ShellForegroundBoost::OnDaemonTimer(ShellForegroundBoost *this, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)this, a2, a3);
  CShellForegroundBoost::DeBoostIfTime(
    *(PULONG_PTR *)(UserSessionState + 20048),
    *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL);
}
