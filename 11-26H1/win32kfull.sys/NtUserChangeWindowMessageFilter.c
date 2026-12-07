/*
 * XREFs of NtUserChangeWindowMessageFilter
 * Callers:
 *     <none>
 * Callees:
 *     _ChangeWindowMessageFilter
 */

LOGICAL NtUserChangeWindowMessageFilter(ULONG Message, ULONG Flag)
{
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = ChangeWindowMessageFilter(Message, Flag);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
