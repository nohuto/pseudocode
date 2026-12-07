/*
 * XREFs of Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _lambda_c59363ad343e86bc7704f64e0a12f585_::operator()
 * Callees:
 *     Feature_TSR61092462__private_IsEnabledFallback
 */

__int64 Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TSR61092462__private_featureState & 0x10) != 0 )
  {
    return Feature_TSR61092462__private_featureState & 1;
  }
  else
  {
    return Feature_TSR61092462__private_IsEnabledFallback((unsigned int)Feature_TSR61092462__private_featureState, 3);
  }
}
