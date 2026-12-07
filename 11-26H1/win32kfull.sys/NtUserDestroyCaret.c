/*
 * XREFs of NtUserDestroyCaret
 * Callers:
 *     <none>
 * Callees:
 *     zzzDestroyCaret
 */

LOGICAL NtUserDestroyCaret(void)
{
  LOGICAL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = zzzDestroyCaret();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
