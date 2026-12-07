/*
 * XREFs of Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopHeteroCapabilityDeepCopy
 *     PopInitializeHeteroProcessors
 *     PpmEventTraceControlCallback
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmInitHeteroEngine
 * Callees:
 *     Feature_WpsInitTableCollection__private_IsEnabledFallback
 */

__int64 Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WpsInitTableCollection__private_featureState & 0x10) != 0 )
  {
    return Feature_WpsInitTableCollection__private_featureState & 1;
  }
  else
  {
    return Feature_WpsInitTableCollection__private_IsEnabledFallback(
             (unsigned int)Feature_WpsInitTableCollection__private_featureState,
             3LL);
  }
}
