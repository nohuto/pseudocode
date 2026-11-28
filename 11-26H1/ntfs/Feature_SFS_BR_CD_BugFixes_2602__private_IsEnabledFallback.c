/*
 * XREFs of Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledFallback @ 0x14004CAB4
 * Callers:
 *     Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline @ 0x14004CA78 (Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_SFS_BR_CD_BugFixes_2602__private_descriptor);
}
