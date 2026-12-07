/*
 * XREFs of EditionPushExitingAppForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall EditionPushExitingAppForegroundPolicy(struct tagPROCESSINFO *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // r8

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  CForegroundLaunch::TryRecordParentPidLegacyPolicy(*(CForegroundLaunch **)(UserSessionState + 20040), a1, v5);
}
