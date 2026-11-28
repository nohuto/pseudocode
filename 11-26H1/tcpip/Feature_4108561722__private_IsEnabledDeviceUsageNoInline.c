/*
 * XREFs of Feature_4108561722__private_IsEnabledDeviceUsageNoInline @ 0x14019828C
 * Callers:
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     Feature_4108561722__private_IsEnabledFallback @ 0x1401982C8 (Feature_4108561722__private_IsEnabledFallback.c)
 */

__int64 Feature_4108561722__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
    return Feature_4108561722__private_featureState & 1;
  else
    return Feature_4108561722__private_IsEnabledFallback((unsigned int)Feature_4108561722__private_featureState, 3LL);
}
