/*
 * XREFs of PciBus_QueryRemove
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition
 */

__int64 __fastcall PciBus_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
{
  return PciBeginStateTransition(a3, 2LL);
}
