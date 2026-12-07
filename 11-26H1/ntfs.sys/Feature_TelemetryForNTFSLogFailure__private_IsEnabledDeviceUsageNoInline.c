/*
 * XREFs of Feature_TelemetryForNTFSLogFailure__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     Feature_TelemetryForNTFSLogFailure__private_IsEnabledFallback
 */

__int64 Feature_TelemetryForNTFSLogFailure__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TelemetryForNTFSLogFailure__private_featureState & 0x10) != 0 )
  {
    return Feature_TelemetryForNTFSLogFailure__private_featureState & 1;
  }
  else
  {
    return Feature_TelemetryForNTFSLogFailure__private_IsEnabledFallback(
             (unsigned int)Feature_TelemetryForNTFSLogFailure__private_featureState,
             3);
  }
}
