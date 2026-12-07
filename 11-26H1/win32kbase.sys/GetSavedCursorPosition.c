/*
 * XREFs of GetSavedCursorPosition
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSavedCursorPosition(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20768) + 12LL);
}
