/*
 * XREFs of Feature_3596856635__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     Feature_3596856635__private_IsEnabledFallback
 */

__int64 Feature_3596856635__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3596856635__private_featureState & 0x10) != 0 )
  {
    return Feature_3596856635__private_featureState & 1;
  }
  else
  {
    return Feature_3596856635__private_IsEnabledFallback((unsigned int)Feature_3596856635__private_featureState, 3);
  }
}
