/*
 * XREFs of NtUserShowCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzShowCursor@@YAH_N@Z
 */

LONG NtUserShowCursor(BOOL Show)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  LONG v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = Show;
  v4 = zzzShowCursor(v2, v3);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
