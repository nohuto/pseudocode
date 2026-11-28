/*
 * XREFs of __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x180076360
 * Callers:
 *     __imp_load_BaseRegCreateKey @ 0x180076340 (__imp_load_BaseRegCreateKey.c)
 *     __imp_load_BaseRegOpenKey @ 0x1800763E0 (__imp_load_BaseRegOpenKey.c)
 *     __imp_load_BaseRegCloseKey @ 0x180076450 (__imp_load_BaseRegCloseKey.c)
 *     __imp_load_BaseRegFlushKey @ 0x180076470 (__imp_load_BaseRegFlushKey.c)
 *     __imp_load_BaseRegGetVersion @ 0x180076490 (__imp_load_BaseRegGetVersion.c)
 *     __imp_load_BaseRegDeleteKeyEx @ 0x1800764B0 (__imp_load_BaseRegDeleteKeyEx.c)
 *     __imp_load_BaseRegDeleteValue @ 0x1800764D0 (__imp_load_BaseRegDeleteValue.c)
 *     __imp_load_RemoteRegEnumKeyWrapper @ 0x1800764F0 (__imp_load_RemoteRegEnumKeyWrapper.c)
 *     __imp_load_RemoteRegEnumValueWrapper @ 0x180076510 (__imp_load_RemoteRegEnumValueWrapper.c)
 *     __imp_load_SafeBaseRegGetKeySecurity @ 0x180076530 (__imp_load_SafeBaseRegGetKeySecurity.c)
 *     __imp_load_BaseRegSetKeySecurity @ 0x180076550 (__imp_load_BaseRegSetKeySecurity.c)
 *     __imp_load_MIDL_user_free_Ext @ 0x180076570 (__imp_load_MIDL_user_free_Ext.c)
 *     __imp_load_BaseRegLoadKey @ 0x180076590 (__imp_load_BaseRegLoadKey.c)
 *     __imp_load_BaseRegUnLoadKey @ 0x1800765B0 (__imp_load_BaseRegUnLoadKey.c)
 *     __imp_load_RemoteRegQueryInfoKeyWrapper @ 0x1800765D0 (__imp_load_RemoteRegQueryInfoKeyWrapper.c)
 *     __imp_load_RemoteRegQueryValueWrapper @ 0x1800765F0 (__imp_load_RemoteRegQueryValueWrapper.c)
 *     __imp_load_BaseRegSaveKeyEx @ 0x180076610 (__imp_load_BaseRegSaveKeyEx.c)
 *     __imp_load_BaseRegRestoreKey @ 0x180076630 (__imp_load_BaseRegRestoreKey.c)
 *     __imp_load_BaseRegSetValue @ 0x180076650 (__imp_load_BaseRegSetValue.c)
 *     __imp_load_PerfRegSetValue @ 0x180076670 (__imp_load_PerfRegSetValue.c)
 *     __imp_load_PerfRegCloseKey @ 0x1800785D0 (__imp_load_PerfRegCloseKey.c)
 *     __imp_load_PerfRegQueryInfoKey @ 0x1800785F0 (__imp_load_PerfRegQueryInfoKey.c)
 *     __imp_load_PerfRegQueryValue @ 0x180078610 (__imp_load_PerfRegQueryValue.c)
 *     __imp_load_PerfRegEnumValue @ 0x180078630 (__imp_load_PerfRegEnumValue.c)
 *     __imp_load_PerfRegEnumKey @ 0x180078650 (__imp_load_PerfRegEnumKey.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006A220 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_advapi32_registry_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
