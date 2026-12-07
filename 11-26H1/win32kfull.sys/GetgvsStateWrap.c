/*
 * XREFs of GetgvsStateWrap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgvsStateWrap(__int64 a1)
{
  return *(_QWORD *)(W32GetSessionState(a1) + 96) + 4760LL;
}
