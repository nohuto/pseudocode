/*
 * XREFs of Feature_3327555898__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FsRtlCheckOplockEx2
 * Callees:
 *     Feature_3327555898__private_IsEnabledFallback
 */

__int64 Feature_3327555898__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3327555898__private_featureState & 0x10) != 0 )
  {
    return Feature_3327555898__private_featureState & 1;
  }
  else
  {
    return Feature_3327555898__private_IsEnabledFallback((unsigned int)Feature_3327555898__private_featureState, 3);
  }
}
