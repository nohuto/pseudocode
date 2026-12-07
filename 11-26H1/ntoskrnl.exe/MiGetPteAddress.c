/*
 * XREFs of MiGetPteAddress
 * Callers:
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiApplyHotPatchToLoadedDriver
 *     MiCommitVadPreparePacket
 *     MiCopyPagesIntoEnclave
 *     MiDecommitEnclavePages
 *     MiDecommitRegion
 *     MiDeleteEnclavePages
 *     MiDeleteSparseRange
 *     MiExpandPartitionIds
 *     MiFreeForkMaps
 *     MiFreeInitializationCode
 *     MiGetSystemAddressForImage
 *     MiHandleDriverNonPagedSections
 *     MiIdentifyImageDiscardablePages
 *     MiInitializeImageSectionLocks
 *     MiInitializeShadowPageTable
 *     MiLockImageSection
 *     MiMapNewPfns
 *     MiMapSystemImage
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPrepareWriteWatchPacket
 *     MiProtectAwePrepare
 *     MiProtectLargeKernelHalRange
 *     MiProtectSystemImage
 *     MiReleaseDriverPtes
 *     MiReleaseHotPatchResources
 *     MiReserveDriverPtes
 *     MiReserveExistingDriverPtes
 *     MiResidentPagesForSpan
 *     MiReturnSystemImageAddress
 *     MiSectionProtectGetCharges
 *     MiSnapDriverRange
 *     MiTerminateHardwareEnclave
 *     MiUnloadSystemImage
 *     MiUnlockDriverCode
 *     MiUnlockDriverPages
 *     MiUnlockEntireDriver
 *     MiUnmapLockedPagesInUserSpace
 *     MiUpdateForkMaps
 *     MmAllocateIsrStack
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmFreeBootRegistry
 *     MmFreeIsrStack
 *     MmFreeMappingAddress
 *     MmFreeNonCachedMemory
 *     MmFreeSystemCacheReserveView
 *     MmInvalidateDumpAddresses
 *     MmLockPreChargedPagedPool
 *     MmMapProtectedKernelPage
 *     MmMarkHiberRange
 *     MmPageEntireDriver
 *     MmReleaseDumpHibernateResources
 *     MmResetDriverPaging
 *     MmReturnChargesToLockPagedPool
 *     MmStoreAllocateVirtualMemory
 *     MmUnlockPreChargedPagedPool
 *     MmUnmapLockedRestartPages
 *     MmUnmapProtectedKernelPageRange
 *     NtMapUserPhysicalPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPteAddress(unsigned __int64 a1)
{
  return ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
}
