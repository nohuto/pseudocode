/*
 * XREFs of Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline @ 0x14004CAD0
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback @ 0x14004CB0C (Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback.c)
 */

__int64 Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SFS_BR_CD_BugFixes_2606__private_featureState & 0x10) != 0 )
    return Feature_SFS_BR_CD_BugFixes_2606__private_featureState & 1;
  else
    return Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback(
             (unsigned int)Feature_SFS_BR_CD_BugFixes_2606__private_featureState,
             3LL);
}
