/*
 * XREFs of VfEnabledOnKernel
 * Callers:
 *     IovFreeIrpPrivate
 *     IovpLocalCompletionRoutine
 *     VerifierExFreePool
 *     VerifierExFreePoolWithTag
 *     VfPtIoAllocateMdl_Exit
 *     VfPtMmAllocateContiguousMemory_Exit
 *     VfPtMmAllocateContiguousMemoryEx_Exit
 *     VfPtMmAllocateContiguousMemorySpecifyCache_Exit
 *     VfPtMmAllocateMappingAddress_Exit
 *     VfPtMmAllocateMappingAddressEx_Exit
 *     VfPtMmAllocateNodePagesForMdlEx_Exit
 *     VfPtMmAllocateNonCachedMemory_Exit
 *     VfPtMmAllocatePagesForMdl_Exit
 *     VfPtMmAllocatePagesForMdlEx_Exit
 *     VfPtMmCreateMdl_Exit
 *     VfPtMmFreeContiguousMemory_Entry
 *     VfPtMmFreeMappingAddress_Entry
 *     VfPtMmFreeNonCachedMemory_Entry
 * Callees:
 *     <none>
 */

bool VfEnabledOnKernel()
{
  return KernelVerifier == 1;
}
