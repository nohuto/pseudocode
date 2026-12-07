/*
 * XREFs of PopMonitorInvocation
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquirePolicyLock
 *     PopIsInputSuppressionEngaged
 *     PopProcessSessionDisplayStateChange
 *     PopReleasePolicyLock
 *     PopTraceMonitorOnRequestUserInput
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall PopMonitorInvocation(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // ebx
  char v4; // [rsp+30h] [rbp+8h]

  v1 = 0;
  if ( *(_BYTE *)a1 )
  {
    v2 = *(_DWORD *)(a1 + 4);
    PopAcquirePolicyLock();
    if ( PopIsInputSuppressionEngaged(v2) )
    {
      if ( (Feature_AggressiveInputSuppression__private_featureState & 0x10) == 0 )
      {
        v4 = Feature_AggressiveInputSuppression__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_AggressiveInputSuppression__private_descriptor,
          Feature_AggressiveInputSuppression__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v4,
          3,
          (__int64)&Feature_AggressiveInputSuppression__private_descriptor);
      }
      PopTraceMonitorOnRequestUserInput(v2);
    }
    v1 = PopProcessSessionDisplayStateChange(1, v2);
    PopReleasePolicyLock();
  }
  return v1;
}
