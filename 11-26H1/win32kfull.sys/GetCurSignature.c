/*
 * XREFs of GetCurSignature
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurSignature(__int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 20356LL);
}
