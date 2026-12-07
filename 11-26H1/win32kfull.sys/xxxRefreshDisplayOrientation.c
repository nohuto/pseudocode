/*
 * XREFs of xxxRefreshDisplayOrientation
 * Callers:
 *     NtUserSetActiveProcessForMonitor
 *     NtUserSetDisplayAutoRotationPreferences
 *     xxxSetInformationThread
 *     xxxSwitchDesktop
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxRefreshDisplayOrientation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 67200) + 16LL))(*(_QWORD *)(UserSessionState + 67200));
}
