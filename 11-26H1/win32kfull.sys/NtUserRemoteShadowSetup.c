/*
 * XREFs of NtUserRemoteShadowSetup
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteShadowSetup
 */

NTSTATUS NtUserRemoteShadowSetup(void)
{
  int v0; // edx
  __int64 v1; // rcx
  __int64 v2; // r8
  NTSTATUS v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = xxxRemoteShadowSetup(v1, v0, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
