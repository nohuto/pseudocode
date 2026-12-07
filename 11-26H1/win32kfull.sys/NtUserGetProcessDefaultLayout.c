/*
 * XREFs of NtUserGetProcessDefaultLayout
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcessDefaultLayout
 */

LOGICAL NtUserGetProcessDefaultLayout(PULONG DefaultLayout)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(DefaultLayout) = GetProcessDefaultLayout(DefaultLayout);
  UserSessionSwitchLeaveCrit(v3, v2);
  return (unsigned int)DefaultLayout;
}
