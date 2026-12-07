/*
 * XREFs of QueryAutoRotationState
 * Callers:
 *     ?TraceLoggingAutoRotationStateEvent@@YAXXZ
 *     NtUserGetAutoRotationState
 * Callees:
 *     ?QueryAutoRotationState@CRotationMgr@@QEAA?AW4tagAR_STATE@@XZ
 */

__int64 __fastcall QueryAutoRotationState(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return CRotationMgr::QueryAutoRotationState(*(CRotationMgr **)(UserSessionState + 67200), v4, v5, v6);
}
