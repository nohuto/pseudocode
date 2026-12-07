/*
 * XREFs of GetpbwlCache
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetpbwlCache(__int64 *a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = W32GetUserSessionState((_DWORD)a1, a2, a3) + 64560;
  *a1 = result;
  return result;
}
