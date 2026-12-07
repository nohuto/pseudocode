/*
 * XREFs of Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PpmEventTraceControlCallback
 *     PpmParkApplyPolicy
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     Feature_PpmHighPerfSoftParkLatency__private_IsEnabledFallback
 */

__int64 Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PpmHighPerfSoftParkLatency__private_featureState & 0x10) != 0 )
  {
    return Feature_PpmHighPerfSoftParkLatency__private_featureState & 1;
  }
  else
  {
    return Feature_PpmHighPerfSoftParkLatency__private_IsEnabledFallback(
             (unsigned int)Feature_PpmHighPerfSoftParkLatency__private_featureState,
             3LL);
  }
}
