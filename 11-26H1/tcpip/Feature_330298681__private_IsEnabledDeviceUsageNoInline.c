/*
 * XREFs of Feature_330298681__private_IsEnabledDeviceUsageNoInline @ 0x1401821CC
 * Callers:
 *     EQoSLookupPolicyOwner @ 0x1401802EC (EQoSLookupPolicyOwner.c)
 * Callees:
 *     Feature_330298681__private_IsEnabledFallback @ 0x140182208 (Feature_330298681__private_IsEnabledFallback.c)
 */

__int64 Feature_330298681__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_330298681__private_featureState & 0x10) != 0 )
    return Feature_330298681__private_featureState & 1;
  else
    return Feature_330298681__private_IsEnabledFallback((unsigned int)Feature_330298681__private_featureState, 3LL);
}
