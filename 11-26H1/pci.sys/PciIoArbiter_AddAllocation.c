/*
 * XREFs of PciIoArbiter_AddAllocation
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation
 */

char __fastcall PciIoArbiter_AddAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, (void (*)(void))ArbAddAllocation);
}
