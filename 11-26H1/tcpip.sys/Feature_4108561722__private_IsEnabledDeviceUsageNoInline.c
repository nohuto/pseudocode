/*
 * XREFs of Feature_4108561722__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IppGroupFragments
 * Callees:
 *     Feature_4108561722__private_IsEnabledFallback
 */

__int64 Feature_4108561722__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
  {
    return Feature_4108561722__private_featureState & 1;
  }
  else
  {
    return Feature_4108561722__private_IsEnabledFallback((unsigned int)Feature_4108561722__private_featureState, 3);
  }
}
