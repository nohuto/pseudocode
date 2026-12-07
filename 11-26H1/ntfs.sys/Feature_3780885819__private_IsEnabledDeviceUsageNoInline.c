/*
 * XREFs of Feature_3780885819__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DoAction
 * Callees:
 *     Feature_3780885819__private_IsEnabledFallback
 */

__int64 Feature_3780885819__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3780885819__private_featureState & 0x10) != 0 )
  {
    return Feature_3780885819__private_featureState & 1;
  }
  else
  {
    return Feature_3780885819__private_IsEnabledFallback((unsigned int)Feature_3780885819__private_featureState, 3);
  }
}
