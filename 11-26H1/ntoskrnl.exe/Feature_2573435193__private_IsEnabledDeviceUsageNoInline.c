/*
 * XREFs of Feature_2573435193__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopSynchronousServiceTail
 * Callees:
 *     Feature_2573435193__private_IsEnabledFallback
 */

__int64 Feature_2573435193__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2573435193__private_featureState & 0x10) != 0 )
  {
    return Feature_2573435193__private_featureState & 1;
  }
  else
  {
    return Feature_2573435193__private_IsEnabledFallback((unsigned int)Feature_2573435193__private_featureState, 3);
  }
}
