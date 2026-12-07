/*
 * XREFs of Feature_3430404410__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsLocateEaByName
 *     NtfsLookupEasOnFile
 *     NtfsQueryEaIndexSpecified
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryEaUserEaList
 * Callees:
 *     Feature_3430404410__private_IsEnabledFallback
 */

__int64 Feature_3430404410__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3430404410__private_featureState & 0x10) != 0 )
  {
    return Feature_3430404410__private_featureState & 1;
  }
  else
  {
    return Feature_3430404410__private_IsEnabledFallback((unsigned int)Feature_3430404410__private_featureState, 3);
  }
}
