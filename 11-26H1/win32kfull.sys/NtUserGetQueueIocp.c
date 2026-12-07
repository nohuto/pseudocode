/*
 * XREFs of NtUserGetQueueIocp
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

ULONG_PTR NtUserGetQueueIocp(void)
{
  ULONG_PTR v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterSharedCrit(0LL, 1LL);
  v0 = *((_QWORD *)PtiCurrent() + 210);
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
