/*
 * XREFs of GetgptoWrap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgptoWrap(__int64 a1)
{
  return *(_QWORD *)(W32GetSessionState(a1) + 96) + 4816LL;
}
