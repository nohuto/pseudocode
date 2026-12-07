/*
 * XREFs of NtUserSetMessageExtraInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LPARAM NtUserSetMessageExtraInfo(LPARAM Param)
{
  __int64 v2; // rdx
  LPARAM v3; // rbx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = *((_QWORD *)PtiCurrent() + 58);
  v3 = *(_QWORD *)(v2 + 568);
  *(_QWORD *)(v2 + 568) = Param;
  UserSessionSwitchLeaveCrit(v4, v2);
  return v3;
}
