/*
 * XREFs of EditionPushProcessLaunchForegroundPolicyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 */

void __fastcall EditionPushProcessLaunchForegroundPolicyEx(_KPROCESS *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  CForegroundLaunch::PushForegroundPolicy(*(_QWORD *)(UserSessionState + 20040), a1, a2);
}
