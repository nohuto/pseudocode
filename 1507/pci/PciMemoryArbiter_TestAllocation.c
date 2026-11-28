/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C0039B70
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x1C0039BA0 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C00455A8 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1)
{
  int v2; // ebx

  v2 = ArbTestAllocation();
  if ( v2 < 0 )
    PciRollbackMemoryOrderingLists(a1);
  return (unsigned int)v2;
}
