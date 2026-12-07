/*
 * XREFs of MiGetProcessPartition
 * Callers:
 *     MiAllocateProcessShadow
 *     MiAllocateTopLevelPage
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiAllocateVirtualMemory
 *     MiChargeFullProcessCommitment
 *     MiCommitExistingVad
 *     MiCommitVadGetCharges
 *     MiCommitVadPreparePacket
 *     MiCreateUserPhysicalViewCharges
 *     MiCreateVsmEnclave
 *     MiDecommitRegion
 *     MiDeleteAweInfoPages
 *     MiDeleteVadBitmap
 *     MiDeleteVadEventAwe
 *     MiDoneWithThisPageGetAnother
 *     MiFinishPlaceholderVadReplacement
 *     MiInitializePartialVad
 *     MiInsertVadCharges
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStore
 *     MiInSwapStoreWorker
 *     MiLogCommitRequestFailed
 *     MiQueryMemoryRegionInfo
 *     MiQuerySecureBasicInfo
 *     MiReferenceNonPagedMemoryProcessList
 *     MiRemoveVadCharges
 *     MiReserveUserMemoryPrepare
 *     MiReturnFullProcessCommitment
 *     MiReturnVadCharges
 *     MiSectionProtectGetCharges
 *     MmCleanProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmInSwapVirtualAddresses
 *     MmRotatePhysicalView
 *     NtFreeUserPhysicalPages
 *     VmpPauseResumeNotify
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetProcessPartition(__int64 a1)
{
  return *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198));
}
