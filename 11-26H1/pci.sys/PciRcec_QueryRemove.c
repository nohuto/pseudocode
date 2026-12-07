/*
 * XREFs of PciRcec_QueryRemove
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition
 */

__int64 __fastcall PciRcec_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x100uLL);
  return PciBeginStateTransition(a3, 2LL);
}
