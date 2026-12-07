/*
 * XREFs of KeAddProcessorAffinityEx
 * Callers:
 *     ?ExpLookasideMgrComputeWorkerSetAffinity@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@G@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     Amd64InitializeProfiling
 *     DefaultInitializeProfiling
 *     EmonInitializeProfiling
 *     EmonReleaseProfileResourcesInternal
 *     ExpLookasideMgrHotAddProcessor
 *     HalAllocateHardwareCounters
 *     HalpInterruptInitializeLocalUnit
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeDelayExecutionThread
 *     KeDisableTimer2
 *     KeFlushQueuedDpcs
 *     KeGetAffinitizedInterruptsInfo
 *     KeUpdateProcessorRestrictions
 *     KeYieldExecution
 *     KiAddCpuToSystemCpuPartition
 *     KiCheckKeepAlive
 *     KiComputeHeteroConfig
 *     KiDeferGroupSchedulingPreemption
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiGroupSchedulingGenerationEnd
 *     KiInitializeBootStructures
 *     KiInitializeDynamicProcessorDpc
 *     KiInitializeIdleProcess
 *     KiInitializeTopologyStructures
 *     KiIntSteerInit
 *     KiIpiTargetCall
 *     KiPrepareUpdateCoresHeteroMask
 *     KiQuantumEnd
 *     KiSatisfyThreadWait
 *     KiSendThawExecution
 *     KiSoftParkElectionUnparkProcessor
 *     KiSrcuReadUnlockRemote
 *     KiStartPrcbThread
 *     KiStopProfileTarget
 *     KiUpdateProcessorCount
 *     PoExecuteIdleCheck
 *     PopIdleWakeStopActiveIntervalAccounting
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmHeteroHgsUpdateContainmentConfiguration
 *     PpmHeteroRestrictToFavoredClass
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleSelectStates
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmInstallNewIdleStates
 *     PpmParkApplyPolicy
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkFindOverUtilizedProcessors
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkInitParkNode
 *     PpmParkSteerInterrupts
 *     PpmRegisterPerfStates
 *     PpmRemoveIdleStates
 *     PpmTestAndLockProcessor
 *     PpmUnlockProcessors
 *     PpmUpdateProcessorIdleVeto
 *     PpmWakeClockOwnerIfNeeded
 *     PspAllocateProcess
 *     PspCopyNodeRelativeMaskToAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall KeAddProcessorAffinityEx(unsigned __int16 *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *((unsigned int *)KiGlobalState + a2);
  v3 = *((_DWORD *)KiGlobalState + a2) >> 6;
  if ( *a1 > (unsigned int)v3 )
  {
    goto LABEL_2;
  }
  if ( a1[1] > (unsigned int)v3 )
  {
    *a1 = v3 + 1;
LABEL_2:
    result = *(_QWORD *)&a1[4 * v3 + 4] | (1LL << (result & 0x3F));
    *(_QWORD *)&a1[4 * v3 + 4] = result;
  }
  return result;
}
