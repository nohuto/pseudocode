/*
 * XREFs of PciMemoryArbiter_RetestAllocation @ 0x1C00454D0
 * Callers:
 *     <none>
 * Callees:
 *     PciRollbackMemoryOrderingLists @ 0x1C00455A8 (PciRollbackMemoryOrderingLists.c)
 *     ArbRetestAllocation @ 0x1C004E880 (ArbRetestAllocation.c)
 */

__int64 __fastcall PciMemoryArbiter_RetestAllocation(__int64 a1)
{
  int v2; // ebx

  v2 = ArbRetestAllocation();
  if ( v2 < 0 )
    PciRollbackMemoryOrderingLists(a1);
  return (unsigned int)v2;
}
