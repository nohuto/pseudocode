/*
 * XREFs of Feature_TelemetryForNTFSLogReplay__private_IsEnabledDeviceUsageNoInline @ 0x1400368C8
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     Feature_TelemetryForNTFSLogReplay__private_IsEnabledFallback @ 0x14004B750 (Feature_TelemetryForNTFSLogReplay__private_IsEnabledFallback.c)
 */

__int64 Feature_TelemetryForNTFSLogReplay__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TelemetryForNTFSLogReplay__private_featureState & 0x10) != 0 )
    return Feature_TelemetryForNTFSLogReplay__private_featureState & 1;
  else
    return Feature_TelemetryForNTFSLogReplay__private_IsEnabledFallback(
             (unsigned int)Feature_TelemetryForNTFSLogReplay__private_featureState,
             3LL);
}
