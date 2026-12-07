/*
 * XREFs of Feature_CET_User_AMD_Canonicalize_Perf_Fix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiSetControlEnforcement
 * Callees:
 *     Feature_CET_User_AMD_Canonicalize_Perf_Fix__private_IsEnabledFallback
 */

__int64 Feature_CET_User_AMD_Canonicalize_Perf_Fix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CET_User_AMD_Canonicalize_Perf_Fix__private_featureState & 0x10) != 0 )
  {
    return Feature_CET_User_AMD_Canonicalize_Perf_Fix__private_featureState & 1;
  }
  else
  {
    return Feature_CET_User_AMD_Canonicalize_Perf_Fix__private_IsEnabledFallback(
             (unsigned int)Feature_CET_User_AMD_Canonicalize_Perf_Fix__private_featureState,
             3);
  }
}
