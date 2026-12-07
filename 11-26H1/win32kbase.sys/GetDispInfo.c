/*
 * XREFs of GetDispInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDispInfo(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
}
