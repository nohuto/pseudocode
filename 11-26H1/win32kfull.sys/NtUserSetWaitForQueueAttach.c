/*
 * XREFs of NtUserSetWaitForQueueAttach
 * Callers:
 *     <none>
 * Callees:
 *     _SetWaitForQueueAttach
 */

LOGICAL NtUserSetWaitForQueueAttach(LOGICAL Waiting)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = SetWaitForQueueAttach(Waiting);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
