/*
 * XREFs of NtUserZapActiveAndFocus
 * Callers:
 *     <none>
 * Callees:
 *     ZapActiveAndFocus
 */

LOGICAL NtUserZapActiveAndFocus(void)
{
  LOGICAL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = ZapActiveAndFocus();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
