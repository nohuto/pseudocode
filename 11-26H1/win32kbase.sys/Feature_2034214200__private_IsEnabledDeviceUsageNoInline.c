/*
 * XREFs of Feature_2034214200__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RIMIDEResetPointerDeviceMaxCount
 * Callees:
 *     Feature_2034214200__private_IsEnabledFallback
 */

__int64 Feature_2034214200__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2034214200__private_featureState & 0x10) != 0 )
  {
    return Feature_2034214200__private_featureState & 1;
  }
  else
  {
    return Feature_2034214200__private_IsEnabledFallback((unsigned int)Feature_2034214200__private_featureState, 3);
  }
}
