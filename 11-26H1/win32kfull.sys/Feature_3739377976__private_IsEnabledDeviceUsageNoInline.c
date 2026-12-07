/*
 * XREFs of Feature_3739377976__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsMSRC129315_Enabled@@YAHXZ
 * Callees:
 *     Feature_3739377976__private_IsEnabledFallback
 */

__int64 Feature_3739377976__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3739377976__private_featureState & 0x10) != 0 )
  {
    return Feature_3739377976__private_featureState & 1;
  }
  else
  {
    return Feature_3739377976__private_IsEnabledFallback((unsigned int)Feature_3739377976__private_featureState, 3);
  }
}
