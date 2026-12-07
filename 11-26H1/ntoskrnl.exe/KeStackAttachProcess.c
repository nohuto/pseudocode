/*
 * XREFs of KeStackAttachProcess
 * Callers:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpRestoreWriteAccess
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpAttachToRegistryProcess
 *     CmpStartCLFSLog
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     DbgkpMarkProcessPeb
 *     DbgkQueueUserExceptionReport
 *     DbgkUserReportWorkRoutine
 *     EtwpProcessEnumCallback
 *     EtwpUpdateProcessTracingCallback
 *     EtwpWriteProcessEvent
 *     EtwTraceAppStateChange
 *     ExSweepHandleTable
 *     IopIsNotNativeDriverImage
 *     MiCopyVmLockVad
 *     MiDeleteAwePageTables
 *     MiFlushAllPages
 *     MiGetWorkingSetInfoEx
 *     MiHotPatchAllProcesses
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStoreWorker
 *     MiIssueHardFault
 *     MiMapViewOfSection
 *     MiUnmapViewOfSection
 *     MmDeleteTeb
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmFreeVirtualMemory
 *     MmIsFileMapped
 *     MmPrefetchVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 *     ObCloseHandleTableEntry2
 *     ObpDecrementHandleCount2
 *     ObpIncrementHandleCountEx
 *     PspCatchCriticalBreak
 *     PspRundownSingleProcess
 *     PspShutdownCsrProcess
 *     PspWriteTebImpersonationInfo
 *     PsQueryProcessCommandLine
 *     PsTerminateMinimalProcess
 *     SepAdtLogAuditRecord
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepRmCallLsa
 *     SmHwAcceleratorPartitionMgrCleanup
 *     SmQuerySystemInformation
 *     VmpPrefetchWorker
 * Callees:
 *     KiStackAttachProcess
 */

void __stdcall KeStackAttachProcess(PRKPROCESS PROCESS, PRKAPC_STATE ApcState)
{
  KiStackAttachProcess(PROCESS, 0, (__int64)ApcState);
}
