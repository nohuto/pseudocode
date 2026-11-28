/*
 * XREFs of Feature_TelemetryForNTFSLogFailure__private_IsEnabledDeviceUsageNoInline @ 0x14004B6F8
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     Feature_TelemetryForNTFSLogFailure__private_IsEnabledFallback @ 0x14004B734 (Feature_TelemetryForNTFSLogFailure__private_IsEnabledFallback.c)
 */

__int64 Feature_TelemetryForNTFSLogFailure__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TelemetryForNTFSLogFailure__private_featureState & 0x10) != 0 )
    return Feature_TelemetryForNTFSLogFailure__private_featureState & 1;
  else
    return Feature_TelemetryForNTFSLogFailure__private_IsEnabledFallback(
             (unsigned int)Feature_TelemetryForNTFSLogFailure__private_featureState,
             3LL);
}
