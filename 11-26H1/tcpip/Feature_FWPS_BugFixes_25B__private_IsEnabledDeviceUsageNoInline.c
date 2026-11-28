/*
 * XREFs of Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x1401512E4
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1400AD570 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetMyUserLuid @ 0x140123AAC (WfpAleGetMyUserLuid.c)
 *     AleInitMasterHashTable @ 0x140151134 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1401511E4 (AleShutdownMasterHashTable.c)
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledFallback @ 0x140151320 (Feature_FWPS_BugFixes_25B__private_IsEnabledFallback.c)
 */

__int64 Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    return Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    return Feature_FWPS_BugFixes_25B__private_IsEnabledFallback(
             (unsigned int)Feature_FWPS_BugFixes_25B__private_featureState,
             3LL);
}
