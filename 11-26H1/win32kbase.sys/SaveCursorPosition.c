/*
 * XREFs of SaveCursorPosition
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SaveCursorPosition(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(*(_QWORD *)(result + 20768) + 12LL) = a1;
  return result;
}
