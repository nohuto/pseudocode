/*
 * XREFs of PciIoArbiter_BacktrackAllocation @ 0x140070FA0
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation @ 0x1400AADDC (PciAddOrBacktrackIoAllocation.c)
 */

__int64 __fastcall PciIoArbiter_BacktrackAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, ArbBacktrackAllocation);
}
