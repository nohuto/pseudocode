/*
 * XREFs of __tailMerge_RASAPI32_dll @ 0x18000F470
 * Callers:
 *     __imp_load_RasDeleteEntryW @ 0x18000F450 (__imp_load_RasDeleteEntryW.c)
 *     __imp_load_RasGetEntryHrasconnW @ 0x18000F4F0 (__imp_load_RasGetEntryHrasconnW.c)
 *     __imp_load_RasValidateEntryNameW @ 0x18000F510 (__imp_load_RasValidateEntryNameW.c)
 *     __imp_load_RasEnumEntriesW @ 0x18000F530 (__imp_load_RasEnumEntriesW.c)
 *     __imp_load_RasGetEntryPropertiesW @ 0x18000F550 (__imp_load_RasGetEntryPropertiesW.c)
 *     __imp_load_RasSetEntryPropertiesW @ 0x18000F570 (__imp_load_RasSetEntryPropertiesW.c)
 *     __imp_load_RasSetCredentialsW @ 0x18000F590 (__imp_load_RasSetCredentialsW.c)
 *     __imp_load_RasSetEntryAdvancedProperties @ 0x18000F5B0 (__imp_load_RasSetEntryAdvancedProperties.c)
 *     __imp_load_RasFreeEntryAdvancedProperties @ 0x18000F5D0 (__imp_load_RasFreeEntryAdvancedProperties.c)
 *     __imp_load_RasRenameEntryW @ 0x18000F5F0 (__imp_load_RasRenameEntryW.c)
 *     __imp_load_RasGetEntryAdvancedProperties @ 0x18000F610 (__imp_load_RasGetEntryAdvancedProperties.c)
 *     __imp_load_RasGetCredentialsW @ 0x18000F630 (__imp_load_RasGetCredentialsW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_RASAPI32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_RASAPI32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
