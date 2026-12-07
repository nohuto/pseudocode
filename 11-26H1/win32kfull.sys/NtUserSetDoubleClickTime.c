/*
 * XREFs of NtUserSetDoubleClickTime
 * Callers:
 *     <none>
 * Callees:
 *     _SetDoubleClickTime
 */

LOGICAL NtUserSetDoubleClickTime(ULONG Milliseconds)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = SetDoubleClickTime(Milliseconds);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
