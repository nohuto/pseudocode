/*
 * XREFs of KeQueryActiveProcessorCountEx
 * Callers:
 *     ?SmAsyncReadQueueInsert@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_ASYNC_READ_QUEUE@1@PEAU_SM_ASYNC_DIRECT_READ_CTX@1@K@Z
 *     Amd64InitializeUncoreProfiling
 *     Amd64RemoveProfileSource
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     DbgkpLkmdSnapGlobals
 *     EmonReleaseProfileResourcesInternal
 *     EmonRemoveProfileSource
 *     EtwpProcessorRundown
 *     ExpCapturePoolTrackTables
 *     ExpQuerySystemInformation
 *     ExProcessorCounterSetCallback
 *     FsRtlAddDiskIOCounterInstance
 *     HalAllocateHardwareCounters
 *     HalFreeHardwareCounters
 *     HalpBuildResumeStructures
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCorrectErrSrc
 *     HalpGetFullPmuOwnership
 *     HalpHandlePreviousMcaErrors
 *     HalpInitializeMce
 *     HalpLbrConfigurationWorker
 *     HalpLoadMicrocode
 *     HalpLoadMicrocodeSerialized
 *     HalpMceHandlerWithRendezvous
 *     HalpMceInit
 *     HalpPmuGetNumberOfReservedCounters
 *     HalpQueryProfileInformation
 *     HalpTimerInitSystem
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTscCheckDisposition
 *     HalpTscFallbackToPlatformSource
 *     HalpTscInitializeSynchronizationContext
 *     HalpTscSynchronization
 *     HvlGetProcessorIndexFromVpIndex
 *     HvlpMarkHvlPagesForHibernation
 *     IntpAllocateProcessorContext
 *     IoFillDumpHeader
 *     IoInitSystemPreDrivers
 *     KdpAllowDisable
 *     KdpGetStateChange
 *     KdpSetCommonState
 *     KdpSysReadControlSpace
 *     KdpSysWriteControlSpace
 *     KeAdjustInterruptTime
 *     KeBalanceSetManager
 *     KeCapturePersistentThreadState
 *     KeCheckForTimer
 *     KeInitializePriQueue
 *     KeInitializeQueue
 *     KeInitSystem
 *     KeIntSteerSnapPerf
 *     KeIpiGenericCall
 *     KeOptimizeSpecCtrlSettings
 *     KeQueryLogicalProcessorRelationship
 *     KeRestoreMtrrBroadcast
 *     KeSetTargetProcessorDpc
 *     KeStartAllProcessors
 *     KeSwitchFrozenProcessor
 *     KiAssignProcessorNumberToPrcb
 *     KiInitiateGenericCallDpc
 *     KiIntSteerCalculateDistribution
 *     KiIntSteerDetermineSteeringEnabled
 *     KiIntSteerInit
 *     KiOutSwapKernelStacks
 *     KiSynchCounterSetCallback
 *     MiReapplyImportOptimizationForDriverVerifier
 *     NtSetSystemInformation
 *     NtStartProfile
 *     PnpReplacePartitionUnit
 *     PopCheckForIdleness
 *     PopCheckSkipTick
 *     PopInitializeHeteroProcessors
 *     PpmCheckRecordAllUtility
 *     PpmCheckSnapAllUtility
 *     PspInitializeQuotaBlock
 * Callees:
 *     <none>
 */

ULONG __stdcall KeQueryActiveProcessorCountEx(USHORT GroupNumber)
{
  if ( GroupNumber == 0xFFFF )
  {
    return KeNumberProcessors_0;
  }
  if ( GroupNumber >= (unsigned __int16)KiActiveGroups )
  {
    return 0;
  }
  return __popcnt(KeActiveProcessors.Bitmap[GroupNumber]);
}
