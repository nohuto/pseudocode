/*
 * XREFs of Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledFallback @ 0x140050568
 * Callers:
 *     Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline @ 0x14005052C (Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_NTFS_Skip_QpcBypass_Check__private_descriptor);
}
