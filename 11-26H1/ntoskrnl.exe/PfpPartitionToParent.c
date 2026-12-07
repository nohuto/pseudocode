/*
 * XREFs of PfpPartitionToParent
 * Callers:
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     MiCheckSecuredVad
 *     MiCloneNoChange
 *     MiFreeToSubAllocatedRegion
 *     MmAdjustSecuredVirtualMemorySize
 *     PfpFlushBuffers
 *     PfpLogEventRequest
 *     PfpLogScenarioEventCallback
 *     PfpPowerActionSleepSystemPhaseCallback
 *     PfpPowerActionStartScenarioTracingCallback
 *     PfTAccessTracingStart
 *     PfTSetTracingPriority
 *     PfTStart
 *     SepLogTokenSidManagement
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpPartitionToParent(__int64 a1)
{
  return *(_QWORD *)a1;
}
