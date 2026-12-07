/*
 * XREFs of NtUserSetCaretBlinkTime
 * Callers:
 *     <none>
 * Callees:
 *     _SetCaretBlinkTime
 */

LOGICAL NtUserSetCaretBlinkTime(ULONG Milliseconds)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = SetCaretBlinkTime(Milliseconds);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
