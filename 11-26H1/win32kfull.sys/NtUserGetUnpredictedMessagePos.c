/*
 * XREFs of NtUserGetUnpredictedMessagePos
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

ULONG NtUserGetUnpredictedMessagePos(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rcx
  ULONG v2; // ebx
  __int64 v3; // rdx

  EnterSharedCrit(0LL, 1LL);
  v0 = PtiCurrent();
  v1 = *((unsigned __int16 *)v0 + 774);
  v2 = v1 | (*((unsigned __int16 *)v0 + 776) << 16);
  UserSessionSwitchLeaveCrit(v1, v3);
  return v2;
}
