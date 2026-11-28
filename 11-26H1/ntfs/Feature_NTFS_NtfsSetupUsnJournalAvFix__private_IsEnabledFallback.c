/*
 * XREFs of Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledFallback @ 0x140055010
 * Callers:
 *     Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline @ 0x140054FD4 (Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_NTFS_NtfsSetupUsnJournalAvFix__private_descriptor);
}
