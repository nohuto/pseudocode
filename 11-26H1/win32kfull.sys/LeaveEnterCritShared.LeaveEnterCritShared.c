/*
 * XREFs of ??0LeaveEnterCritShared@@QEAA@XZ
 * Callers:
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     NtUserQueryWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LeaveEnterCritShared *__fastcall LeaveEnterCritShared::LeaveEnterCritShared(LeaveEnterCritShared *this)
{
  _BOOL8 v2; // rdx
  __int64 v3; // rcx

  v2 = *((_BYTE *)PtiCurrent() + 1764) != 1;
  *(_DWORD *)this = v2;
  UserSessionSwitchLeaveCrit(v3, v2);
  return this;
}
