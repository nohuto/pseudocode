/*
 * XREFs of ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     Amd64AddProfileSource
 *     EmonAddProfileSource
 *     EtwpLoadMicroarchitecturalProfileSource
 *     ExpProfileCreate
 *     HalpNmiReboot
 *     HalpReportResourceUsage
 *     HalRequestIpiSpecifyVector
 *     KeBugCheck2
 *     KeChangeMemoryAttributes
 *     KeCopyAffinityEx
 *     KeDeleteCpuPartition
 *     KeFlushProcessWriteBuffers
 *     KeFreezeExecution
 *     KeGetAffinitizedInterruptsInfo
 *     KeInitializeProcess
 *     KeInitializeProfile
 *     KeInitializeProfileCallback
 *     KeQueryActiveProcessorAffinity
 *     KeQueryCpuPartitionAffinity
 *     KeQueryCpuPartitionAffinityEx
 *     KeQueryLogicalProcessorRelationship
 *     KeQueryProcessAvailableCpus
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KeQuerySystemAvailableCpus
 *     KeQueryUserAffinityThread
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetAffinityProcess
 *     KeStartThread
 *     KeSynchronizeAddressPolicy
 *     KeSynchronizeSecurityDomain
 *     KeUpdateProcessorRestrictions
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiChooseTargetProcessor
 *     KiComputeCpuSetAffinity
 *     KiComputeHeteroConfig
 *     KiComputeThreadAffinity
 *     KiCpuPartitionCheckAffinitization
 *     KiForwardTick
 *     KiPrepareUpdateCoresHeteroMask
 *     KiSetSystemAffinityThread
 *     KiStartPrcbThread
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     KxFlushSingleTb
 *     PnpReplacePartitionUnit
 *     PoInitiateProcessorWake
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroHgsGetWpsHint
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmHeteroRestrictToFavoredClass
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallNewIdleDomains
 *     PpmParkApplyMixedTopologyPolicy
 *     PpmParkBuildTopologyCandidates
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkComputeUnparkMask
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 *     PpmParkReportMask
 *     PpmRegisterPerfStates
 *     PspAllocateProcess
 *     PspSetEffectiveJobLimits
 *     PsQuerySystemAvailableCpus
 * Callees:
 *     <none>
 */

void __fastcall RtlpCopyAffinityEx(struct _KAFFINITY_EX *a1, unsigned __int16 a2, struct _KAFFINITY_EX *a3)
{
  unsigned __int16 Count; // r10
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx

  Count = a3->Count;
  a1->Size = a2;
  if ( Count > a2 )
  {
    Count = a2;
  }
  a1->Count = Count;
  v5 = 0;
  for ( a1->Reserved = 0; v5 < Count; a1->Bitmap[v6] = a3->Bitmap[v6] )
  {
    v6 = v5++;
  }
  for ( ; v5 < a1->Size; a1->Bitmap[v7] = 0LL )
  {
    v7 = v5++;
  }
}
