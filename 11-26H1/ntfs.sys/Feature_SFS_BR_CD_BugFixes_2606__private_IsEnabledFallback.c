/*
 * XREFs of Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback
 * Callers:
 *     Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_SFS_BR_CD_BugFixes_2606__private_descriptor);
}
