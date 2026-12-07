/*
 * XREFs of Feature_986425656__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     Feature_986425656__private_IsEnabledFallback
 */

__int64 Feature_986425656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_986425656__private_featureState & 0x10) != 0 )
  {
    return Feature_986425656__private_featureState & 1;
  }
  else
  {
    return Feature_986425656__private_IsEnabledFallback((unsigned int)Feature_986425656__private_featureState, 3);
  }
}
