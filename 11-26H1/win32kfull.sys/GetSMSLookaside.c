/*
 * XREFs of GetSMSLookaside
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSMSLookaside(__int64 *a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = W32GetUserSessionState((_DWORD)a1, a2, a3) + 70456;
  *a1 = result;
  return result;
}
