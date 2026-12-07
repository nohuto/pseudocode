/*
 * XREFs of NtUserUpdatePerUserImmEnabling
 * Callers:
 *     <none>
 * Callees:
 *     UpdatePerUserImmEnabling
 */

LOGICAL NtUserUpdatePerUserImmEnabling(void)
{
  LOGICAL updated; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  updated = UpdatePerUserImmEnabling();
  UserSessionSwitchLeaveCrit(v2, v1);
  return updated;
}
