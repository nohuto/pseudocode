/*
 * XREFs of Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DriverEntry
 * Callees:
 *     Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback
 */

__int64 Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SFS_BR_CD_BugFixes_2606__private_featureState & 0x10) != 0 )
  {
    return Feature_SFS_BR_CD_BugFixes_2606__private_featureState & 1;
  }
  else
  {
    return Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback(
             (unsigned int)Feature_SFS_BR_CD_BugFixes_2606__private_featureState,
             3);
  }
}
