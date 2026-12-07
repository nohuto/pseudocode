/*
 * XREFs of GetgpPublicObjectList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgpPublicObjectList(_QWORD *a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = W32GetUserSessionState((_DWORD)a1, a2, a3);
  *a1 = *(_QWORD *)(result + 20960);
  return result;
}
