/*
 * XREFs of NtUserSetTSFEventState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LOGICAL NtUserSetTSFEventState(ULONG StateFlags)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  v2 = *((_QWORD *)PtiCurrent() + 60);
  *(_DWORD *)(v2 + 24) = StateFlags;
  UserSessionSwitchLeaveCrit(v3, v2);
  return 1;
}
