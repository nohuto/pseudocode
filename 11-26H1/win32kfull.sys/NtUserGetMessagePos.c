/*
 * XREFs of NtUserGetMessagePos
 * Callers:
 *     <none>
 * Callees:
 *     _GetMessagePos
 */

ULONG NtUserGetMessagePos(void)
{
  ULONG MessagePos; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterSharedCrit(0LL, 1LL);
  MessagePos = GetMessagePos();
  UserSessionSwitchLeaveCrit(v2, v1);
  return MessagePos;
}
