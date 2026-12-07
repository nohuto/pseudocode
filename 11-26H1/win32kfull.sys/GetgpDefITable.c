/*
 * XREFs of GetgpDefITable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgpDefITable(__int64 a1)
{
  return *(_QWORD *)(W32GetSessionState(a1) + 96) + 20112LL;
}
