/*
 * XREFs of ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 * Callers:
 *     NtUserShellForegroundBoostProcess
 * Callees:
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall ShellForegroundBoost::Apply(struct _EPROCESS **this, struct tagPROCESSINFO *a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rax

  if ( (_BYTE)a2 )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    CShellForegroundBoost::Boost(*(CShellForegroundBoost **)(UserSessionState + 20048), this);
  }
  else
  {
    v4 = W32GetUserSessionState(this, a2);
    CShellForegroundBoost::DeBoost(*(CShellForegroundBoost **)(v4 + 20048), (struct tagPROCESSINFO *)this);
  }
}
