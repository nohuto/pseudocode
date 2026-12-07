/*
 * XREFs of NtUserEnableMouseInPointerForThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LOGICAL NtUserEnableMouseInPointerForThread(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = PtiCurrent();
  *((_QWORD *)v0 + 170) |= 0x2000000uLL;
  UserSessionSwitchLeaveCrit(v2, v1);
  return 1;
}
