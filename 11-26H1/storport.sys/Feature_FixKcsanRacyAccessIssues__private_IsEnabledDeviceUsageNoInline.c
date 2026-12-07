/*
 * XREFs of Feature_FixKcsanRacyAccessIssues__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllInitialize
 * Callees:
 *     Feature_FixKcsanRacyAccessIssues__private_IsEnabledFallback
 */

__int64 Feature_FixKcsanRacyAccessIssues__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixKcsanRacyAccessIssues__private_featureState & 0x10) != 0 )
  {
    return Feature_FixKcsanRacyAccessIssues__private_featureState & 1;
  }
  else
  {
    return Feature_FixKcsanRacyAccessIssues__private_IsEnabledFallback(
             (unsigned int)Feature_FixKcsanRacyAccessIssues__private_featureState,
             3);
  }
}
