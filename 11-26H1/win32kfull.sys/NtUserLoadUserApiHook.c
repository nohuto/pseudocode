/*
 * XREFs of NtUserLoadUserApiHook
 * Callers:
 *     <none>
 * Callees:
 *     xxxLoadUserApiHook
 */

LOGICAL NtUserLoadUserApiHook(void)
{
  LOGICAL UserApiHook; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  UserApiHook = xxxLoadUserApiHook();
  UserSessionSwitchLeaveCrit(v2, v1);
  return UserApiHook;
}
