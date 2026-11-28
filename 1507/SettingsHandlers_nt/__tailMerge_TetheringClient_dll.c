/*
 * XREFs of __tailMerge_TetheringClient_dll @ 0x18000FFF0
 * Callers:
 *     __imp_load_TetheringInitApi @ 0x18000FFD0 (__imp_load_TetheringInitApi.c)
 *     __imp_load_TetheringIsAllowed @ 0x180010070 (__imp_load_TetheringIsAllowed.c)
 *     __imp_load_TetheringDeinitApi @ 0x180010090 (__imp_load_TetheringDeinitApi.c)
 *     __imp_load_TetheringGetMaxClientCount @ 0x1800100B0 (__imp_load_TetheringGetMaxClientCount.c)
 *     __imp_load_TetheringGetClientCount @ 0x1800100D0 (__imp_load_TetheringGetClientCount.c)
 *     __imp_load_TetheringGetSharingState @ 0x1800100F0 (__imp_load_TetheringGetSharingState.c)
 *     __imp_load_TetheringRegisterNotification @ 0x180010110 (__imp_load_TetheringRegisterNotification.c)
 *     __imp_load_TetheringUnregisterNotification @ 0x180010130 (__imp_load_TetheringUnregisterNotification.c)
 *     __imp_load_TetheringGetLastApiError @ 0x180010150 (__imp_load_TetheringGetLastApiError.c)
 *     __imp_load_TetheringSetSharingStateAsync @ 0x180010170 (__imp_load_TetheringSetSharingStateAsync.c)
 *     __imp_load_TetheringGetPrivateConnectionSettings @ 0x180010190 (__imp_load_TetheringGetPrivateConnectionSettings.c)
 *     __imp_load_TetheringSetPrivateConnectionSettingsAsync @ 0x1800101B0 (__imp_load_TetheringSetPrivateConnectionSettingsAsync.c)
 *     __imp_load_TetheringGetErrorString @ 0x1800101D0 (__imp_load_TetheringGetErrorString.c)
 *     __imp_load_TetheringFreeMemory @ 0x1800101F0 (__imp_load_TetheringFreeMemory.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_TetheringClient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_TetheringClient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
