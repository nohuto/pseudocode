/*
 * XREFs of EditionApplyForegroundPolicyStartingApp
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall EditionApplyForegroundPolicyStartingApp(struct tagPROCESSINFO *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // r8

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  CForegroundLaunch::ApplyForegroundPolicy(*(CForegroundLaunch **)(UserSessionState + 20040), a1, v5);
}
