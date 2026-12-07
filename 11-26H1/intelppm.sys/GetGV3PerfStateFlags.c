/*
 * XREFs of GetGV3PerfStateFlags
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetGV3PerfStateFlags(__int64 a1)
{
  return *(_BYTE *)(a1 + 74) != 0;
}
