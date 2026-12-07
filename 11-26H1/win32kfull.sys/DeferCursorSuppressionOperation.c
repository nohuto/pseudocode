/*
 * XREFs of DeferCursorSuppressionOperation
 * Callers:
 *     NtUserEnableMouseInputForCursorSuppression
 *     TransitionCursorSuppressionState
 * Callees:
 *     <none>
 */

LONG __fastcall DeferCursorSuppressionOperation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 UserSessionState; // rax

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37488);
  _InterlockedOr((volatile signed __int32 *)(v4 + 100), 2u);
  UserSessionState = W32GetUserSessionState(v4, v5, v6, v7);
  return KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(UserSessionState + 37488) + 72LL), 1, 0);
}
