/*
 * XREFs of Feature_155435323__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DoAction
 * Callees:
 *     Feature_155435323__private_IsEnabledFallback
 */

__int64 Feature_155435323__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_155435323__private_featureState & 0x10) != 0 )
  {
    return Feature_155435323__private_featureState & 1;
  }
  else
  {
    return Feature_155435323__private_IsEnabledFallback((unsigned int)Feature_155435323__private_featureState, 3);
  }
}
