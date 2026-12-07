/*
 * XREFs of Feature_2969981242__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExpCancelTimer
 * Callees:
 *     Feature_2969981242__private_IsEnabledFallback
 */

__int64 Feature_2969981242__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2969981242__private_featureState & 0x10) != 0 )
  {
    return Feature_2969981242__private_featureState & 1;
  }
  else
  {
    return Feature_2969981242__private_IsEnabledFallback((unsigned int)Feature_2969981242__private_featureState, 3LL);
  }
}
