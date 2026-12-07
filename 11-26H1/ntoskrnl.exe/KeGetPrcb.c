/*
 * XREFs of KeGetPrcb
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     DbgkpLkmdSnapGlobals
 *     EtwGetProcessorBuffer
 *     EtwpBufferingModeFlush
 *     EtwpCCSwapStart
 *     EtwpCCSwapStop
 *     EtwpEventTracingCounterSetCallback
 *     EtwpFreeLoggerContext
 *     EtwpFreeTraceBufferPool
 *     EtwpInitialize
 *     EtwpProcessEnumCallback
 *     ExAllocateCacheAwarePushLock
 *     ExpNodeUpdateProcessorSubQueueIndex
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     FsRtlAddDiskIOCounterInstance
 *     HvlpMarkHvlPagesForHibernation
 *     HvlpProxySyntheticClusterIpi
 *     IopIrpStackProfilerDpcRoutine
 *     IopUpdateMinidumpContext
 *     KeAllocateKernelHiberSwapShadowStacks
 *     KeEtwInitializeCpuStarvationProvider
 *     KeFrozenProcessorCount
 *     KeInitSystem
 *     KiCpuPartitionUpdatePrcbs
 *     KiEnableKvaShadowing
 *     KiIntSteerDisable
 *     KiIntSteerDistributeInterrupts
 *     KiIntSteerInitCheckCycleCounters
 *     KiIntSteerUpdateDeviceInterruptMask
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiTraceSetTimer
 *     MiAdjustCachedStacks
 *     MiDbgPteWriteInProgress
 *     PoExecuteIdleCheck
 *     PoGetPerfStateAndParkingInfo
 *     PoInitiateProcessorWake
 *     PopDetectSimulatedHeteroProcessors
 *     PopDetermineBucketFrequencies
 *     PopDiagComputeEarlyHiberStats
 *     PopDiagTracePerfTrackData
 *     PopProcessorInformation
 *     PopProcessorSetPep
 *     PpmCapturePerformanceDistribution
 *     PpmCheckComputeEnergy
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckInitProcessors
 *     PpmCheckMakeupSkippedChecks
 *     PpmCheckQueuePhaseActions
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmClearSimulatedLoad
 *     PpmEnableWmiInterface
 *     PpmEstimateIdleDuration
 *     PpmEventHeteroConfigUpdate
 *     PpmEventHgsHardwareTable
 *     PpmEventTraceControlCallback
 *     PpmEventWpsParkingTableUpdateReason
 *     PpmHeteroCheckInitTableBitIntel
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmHeteroComputeRelativePerformance
 *     PpmHeteroDetectFavoredCores
 *     PpmHeteroDetectHgsCores
 *     PpmHeteroDistributeUtility
 *     PpmHeteroGetWpsHardwareCapabilities
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroHgsGetRawPerformanceValue
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmHeteroHgsUpdateContainmentConfiguration
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmHeteroReadWpsConfigurationFromPlatform
 *     PpmHeteroRegisterWpsUpdatesAmd
 *     PpmHeteroRegisterWpsUpdatesPep
 *     PpmHeteroRestrictToFavoredClass
 *     PpmHeteroUpdateDynamicScalingFactorsIntel
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmHeteroWpsDetectContainmentFromMaskAmd
 *     PpmIdleCheckCoordinatedDependencies
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleRecheckSecondaryProcessors
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmIdleWaitForDependentTransitions
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmInternalProcessorIdleVeto
 *     PpmParkApplyPolicy
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkComputeUnparkMask
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkDistributeUtility
 *     PpmParkEvalualteSmtUnparkPolicy
 *     PpmParkFindOverUtilizedProcessors
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkInitParkNode
 *     PpmParkUnblockIdle
 *     PpmPerfAccumulateBrandedFrequency
 *     PpmPerfApplyProcessorStates
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmPerfQueryPackageId
 *     PpmPerfQueryPackageProcessorCount
 *     PpmPerfQueryPhysicalCoreCount
 *     PpmPerfQueryPhysicalCoreId
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfResetHistoryAll
 *     PpmPerfResizeHistoryAll
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmSetSimulatedLoad
 *     PpmUnlockProcessors
 *     PpmUpdateArchitecturalEfficiencyClass
 *     PpmUpdateIdleContext
 *     PpmUpdatePerfStates
 *     PpmUpdateProcessorIdleVeto
 *     sub_140C95040
 *     VslConnectSwInterrupt
 *     WheaInitialize
 *     WheapCreatePerProcessorInfo
 *     WmipQueryTraceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetPrcb(unsigned int a1)
{
  if ( a1 >= (unsigned int)KeNumberProcessors_0 )
  {
    return 0LL;
  }
  else
  {
    return KiProcessorBlock[a1];
  }
}
