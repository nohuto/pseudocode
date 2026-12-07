/*
 * XREFs of RtlClearAllBits
 * Callers:
 *     BgpFwInitializeReservePool
 *     CmCheckRegistry
 *     EtwpUpdateStackTracing
 *     HalpCheckLowMemoryPreSleep
 *     HalpIommuInitializeAll
 *     HalpIrtExtendRemappingRange
 *     HvpPerformLogFileRecovery
 *     HvResetDirtyData
 *     HvStoreModifiedData
 *     MiCaptureImageExceptionValues
 *     MiExpandPartitionIds
 *     MiPrepareToHotPatchImage
 *     MmStoreRegister
 *     PopAllocateHiberContext
 *     SepAddLuidToIndexEntry
 *     SepGetLowBoxNumberEntry
 *     SepInitializeLowBoxNumberTable
 *     ViAllocateContiguousMemory
 *     VmRegisterFeatureBitmap
 * Callees:
 *     memset_0
 */

void __stdcall RtlClearAllBits(PRTL_BITMAP BitMapHeader)
{
  memset_0(
    BitMapHeader->Buffer,
    0,
    4 * (((BitMapHeader->SizeOfBitMap & 0x1F) != 0) + (BitMapHeader->SizeOfBitMap >> 5)));
}
