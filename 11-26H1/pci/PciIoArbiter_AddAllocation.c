/*
 * XREFs of PciIoArbiter_AddAllocation @ 0x14006FE80
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation @ 0x1400AADDC (PciAddOrBacktrackIoAllocation.c)
 */

__int64 __fastcall PciIoArbiter_AddAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, ArbAddAllocation);
}
