/*
 * XREFs of NtUserGetInputEvent
 * Callers:
 *     <none>
 * Callees:
 *     xxxGetInputEvent
 */

HANDLE NtUserGetInputEvent(ULONG WakeMask)
{
  __int64 v2; // rdx
  void *InputEvent; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  InputEvent = (void *)xxxGetInputEvent(WakeMask, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return InputEvent;
}
