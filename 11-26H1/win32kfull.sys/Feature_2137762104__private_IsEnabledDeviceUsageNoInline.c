/*
 * XREFs of Feature_2137762104__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     Feature_2137762104__private_IsEnabledFallback
 */

__int64 Feature_2137762104__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2137762104__private_featureState & 0x10) != 0 )
  {
    return Feature_2137762104__private_featureState & 1;
  }
  else
  {
    return Feature_2137762104__private_IsEnabledFallback((unsigned int)Feature_2137762104__private_featureState, 3);
  }
}
