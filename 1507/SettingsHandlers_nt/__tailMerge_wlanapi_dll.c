/*
 * XREFs of __tailMerge_wlanapi_dll @ 0x18000F810
 * Callers:
 *     __imp_load_WlanOpenHandle @ 0x18000F7F0 (__imp_load_WlanOpenHandle.c)
 *     __imp_load_WlanDeleteProfile @ 0x18000F890 (__imp_load_WlanDeleteProfile.c)
 *     __imp_load_WlanEnumInterfaces @ 0x18000F8B0 (__imp_load_WlanEnumInterfaces.c)
 *     __imp_load_WlanGetProfileList @ 0x18000F8D0 (__imp_load_WlanGetProfileList.c)
 *     __imp_load_WlanGetProfile @ 0x18000F8F0 (__imp_load_WlanGetProfile.c)
 *     __imp_load_WlanFreeMemory @ 0x18000F910 (__imp_load_WlanFreeMemory.c)
 *     __imp_load_WlanCloseHandle @ 0x18000F930 (__imp_load_WlanCloseHandle.c)
 *     __imp_load_WlanQueryInterface @ 0x18000F950 (__imp_load_WlanQueryInterface.c)
 *     __imp_load_WlanPrivateQueryInterface @ 0x18000F970 (__imp_load_WlanPrivateQueryInterface.c)
 *     __imp_load_WlanPrivateSetInterface @ 0x18000F990 (__imp_load_WlanPrivateSetInterface.c)
 *     __imp_load_WlanGetProfileMetadata @ 0x18000F9B0 (__imp_load_WlanGetProfileMetadata.c)
 *     __imp_load_WlanUtf8SsidToDisplayName @ 0x18000FE10 (__imp_load_WlanUtf8SsidToDisplayName.c)
 *     __imp_load_WlanStringToSsid @ 0x1800127B0 (__imp_load_WlanStringToSsid.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wlanapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_wlanapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
