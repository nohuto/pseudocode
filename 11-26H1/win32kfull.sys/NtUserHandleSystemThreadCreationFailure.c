/*
 * XREFs of NtUserHandleSystemThreadCreationFailure
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserHandleSystemThreadCreationFailure(void)
{
  LOGICAL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = HandleSystemThreadCreationFailure();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
