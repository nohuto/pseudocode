/*
 * XREFs of ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 * Callers:
 *     NtUserShellForegroundBoostProcess
 * Callees:
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall ShellForegroundBoost::Apply(struct _EPROCESS **this, struct tagPROCESSINFO *a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rax

  if ( (_BYTE)a2 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)this, (_BYTE)a2, a3);
    CShellForegroundBoost::Boost(*(CShellForegroundBoost **)(UserSessionState + 20048), this);
  }
  else
  {
    v5 = W32GetUserSessionState((_DWORD)this, 0, a3);
    CShellForegroundBoost::DeBoost(*(CShellForegroundBoost **)(v5 + 20048), (struct tagPROCESSINFO *)this);
  }
}
