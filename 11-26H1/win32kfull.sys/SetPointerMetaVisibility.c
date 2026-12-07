/*
 * XREFs of SetPointerMetaVisibility
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 *     _anonymous_namespace_::xxxRestoreMouseCursors
 *     _anonymous_namespace_::xxxSwitchCursors
 *     NtUserEnableMouseInputForCursorSuppression
 *     PowerOffGdi
 *     PowerOnGdi
 *     TransitionCursorSuppressionState
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     zzzEnableDwmPointerSupport
 */

bool __fastcall SetPointerMetaVisibility(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rax

  v4 = a1;
  zzzEnableDwmPointerSupport(a1, 1LL, a3, a4);
  UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
  return CursorApiRouter::HidePointer(*(CursorApiRouter **)(UserSessionState + 37480), v4 == 0);
}
