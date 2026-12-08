/*
 * XREFs of EditionPushExitingAppForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall EditionPushExitingAppForegroundPolicy(struct tagPROCESSINFO *a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CForegroundLaunch::TryRecordParentPidLegacyPolicy(*(CForegroundLaunch **)(UserSessionState + 20040), a1);
}
