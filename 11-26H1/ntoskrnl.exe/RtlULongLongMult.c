/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwpBackgroundUpdateTimer
 *     AslStringDuplicate
 *     AuthzBasepGetClaimAttributeValueCopyoutBufferSize
 *     BiResolveLocatePartitionCallback
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     GetBootSystemTime
 *     HalpSetResumeTime
 *     HalpTimerGetClockRates
 *     HalpTimerSchedulePeriodicQueries
 *     MiCaptureSectionCreateExtendedParameters
 *     NtAlertMultipleThreadByThreadId
 *     PopBootStatCheckIntegrity
 *     PopDiagTraceFirmwareS3Stats
 *     PopFxPepPerfInfoQuery
 *     PopFxRegisterComponentPerfStates
 *     PopReadResumeContext
 *     PpmRegisterProfiles
 *     RtlpFcCalculateRequiredSizeForNewFeatureTable
 *     RtlpFcCalculateRequiredSizeForNewUsageSubscriptionTable
 *     RtlpFcValidateFeatureUsageSubscriptionBuffer
 *     RtlpFcValidateGovernedFeatures
 *     RtlpHpVaMgrCtxStart
 *     RtlpMuiRegGetOrAddStringToPool
 *     SdbpResolveMatchingFile
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  ULONGLONG v4; // rcx
  NTSTATUS result; // eax

  v4 = ullMultiplicand * ullMultiplier;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    result = 0;
    *pullResult = v4;
  }
  else
  {
    *pullResult = -1LL;
    return STATUS_INTEGER_OVERFLOW;
  }
  return result;
}
