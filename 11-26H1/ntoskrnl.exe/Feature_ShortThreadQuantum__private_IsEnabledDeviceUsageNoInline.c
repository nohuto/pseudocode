/*
 * XREFs of Feature_ShortThreadQuantum__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     Feature_ShortThreadQuantum__private_IsEnabledFallback
 */

__int64 Feature_ShortThreadQuantum__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ShortThreadQuantum__private_featureState & 0x10) != 0 )
  {
    return Feature_ShortThreadQuantum__private_featureState & 1;
  }
  else
  {
    return Feature_ShortThreadQuantum__private_IsEnabledFallback(
             (unsigned int)Feature_ShortThreadQuantum__private_featureState,
             3);
  }
}
