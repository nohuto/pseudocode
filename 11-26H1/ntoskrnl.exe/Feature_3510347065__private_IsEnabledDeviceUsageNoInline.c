/*
 * XREFs of Feature_3510347065__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExpShutdownWorkerFactory
 * Callees:
 *     Feature_3510347065__private_IsEnabledFallback
 */

__int64 Feature_3510347065__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3510347065__private_featureState & 0x10) != 0 )
  {
    return Feature_3510347065__private_featureState & 1;
  }
  else
  {
    return Feature_3510347065__private_IsEnabledFallback((unsigned int)Feature_3510347065__private_featureState, 3);
  }
}
