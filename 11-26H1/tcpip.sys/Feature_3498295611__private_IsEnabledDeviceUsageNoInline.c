/*
 * XREFs of Feature_3498295611__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IppParseTransProtocolAndPorts
 * Callees:
 *     Feature_3498295611__private_IsEnabledFallback
 */

__int64 Feature_3498295611__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3498295611__private_featureState & 0x10) != 0 )
  {
    return Feature_3498295611__private_featureState & 1;
  }
  else
  {
    return Feature_3498295611__private_IsEnabledFallback((unsigned int)Feature_3498295611__private_featureState, 3);
  }
}
