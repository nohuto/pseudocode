/*
 * XREFs of Feature_3498295611__private_IsEnabledDeviceUsageNoInline @ 0x140171D04
 * Callers:
 *     IppParseTransProtocolAndPorts @ 0x140114ECC (IppParseTransProtocolAndPorts.c)
 * Callees:
 *     Feature_3498295611__private_IsEnabledFallback @ 0x140171D40 (Feature_3498295611__private_IsEnabledFallback.c)
 */

__int64 Feature_3498295611__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3498295611__private_featureState & 0x10) != 0 )
    return Feature_3498295611__private_featureState & 1;
  else
    return Feature_3498295611__private_IsEnabledFallback((unsigned int)Feature_3498295611__private_featureState, 3LL);
}
