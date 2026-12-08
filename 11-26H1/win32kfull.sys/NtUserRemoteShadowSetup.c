/*
 * XREFs of NtUserRemoteShadowSetup
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteShadowSetup
 */

NTSTATUS NtUserRemoteShadowSetup(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  NTSTATUS v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = xxxRemoteShadowSetup(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
