/*
 * XREFs of Feature_2237645112__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DoAction
 * Callees:
 *     Feature_2237645112__private_IsEnabledFallback
 */

__int64 Feature_2237645112__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2237645112__private_featureState & 0x10) != 0 )
  {
    return Feature_2237645112__private_featureState & 1;
  }
  else
  {
    return Feature_2237645112__private_IsEnabledFallback((unsigned int)Feature_2237645112__private_featureState, 3);
  }
}
