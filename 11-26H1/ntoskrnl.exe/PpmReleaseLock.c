/*
 * XREFs of PpmReleaseLock
 * Callers:
 *     PdcPoPpmResetProfile
 *     PoInitSystem
 *     PoNotifyVSyncChange
 *     PopCheckResiliencyScenarios
 *     PopDeepSleepEvaluateCallback
 *     PopEnforceResiliencyScenarios
 *     PopPowerInformationInternal
 *     PopWnfFullscreenVideoCallback
 *     PpmApplyProfile
 *     PpmCheckInitProcessors
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmCheckRun
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedLoad
 *     PpmCompareAndApplyPolicySettings
 *     PpmDisableProfile
 *     PpmEventTraceControlCallback
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmInfoReleaseLocks
 *     PpmInitPolicyConfiguration
 *     PpmMediaBufferingWorker
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmCppcConfig
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfControlSupport
 *     PpmPerfGetVmPerfPriorityConfig
 *     PpmPerfGetVmPerfPrioritySupport
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfTelemetryWorker
 *     PpmPerfUpdateDomainPolicy
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmRegisterProfiles
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetSimulatedLoad
 *     PpmUpdatePerfStates
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 */

LONG __fastcall PpmReleaseLock(__int64 *a1)
{
  __int64 v1; // rbx
  LONG result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *a1 = 0LL;
  result = KeSetEvent((PRKEVENT)(a1 + 1), 0, 0);
  if ( v1 )
  {
    v3 = 22;
    KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v3);
    return (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
