/*
 * XREFs of NtUserPostQuitMessage
 * Callers:
 *     <none>
 * Callees:
 *     _PostQuitMessage
 */

LOGICAL NtUserPostQuitMessage(LONG ExitCode)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = PostQuitMessage(ExitCode);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
