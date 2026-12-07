/*
 * XREFs of Feature_330298681__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EQoSLookupPolicyOwner
 * Callees:
 *     Feature_330298681__private_IsEnabledFallback
 */

__int64 Feature_330298681__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_330298681__private_featureState & 0x10) != 0 )
  {
    return Feature_330298681__private_featureState & 1;
  }
  else
  {
    return Feature_330298681__private_IsEnabledFallback((unsigned int)Feature_330298681__private_featureState, 3);
  }
}
