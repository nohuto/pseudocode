/*
 * XREFs of ArbFreeOrderingList @ 0x140096208
 * Callers:
 *     PciRollbackMemoryOrderingLists @ 0x140070C24 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x140082C10 (PciApplyBrokenVideoHack.c)
 *     ArbBuildAssignmentOrdering @ 0x140095868 (ArbBuildAssignmentOrdering.c)
 *     PciDestroyArbiters @ 0x140095E98 (PciDestroyArbiters.c)
 *     ArbDeleteArbiterInstance @ 0x140096010 (ArbDeleteArbiterInstance.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400960C0 (PciMemoryArbiter_CommitAllocation.c)
 * Callees:
 *     <none>
 */

void __fastcall ArbFreeOrderingList(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
}
