/*
 * XREFs of __tailMerge_api_ms_win_power_setting_l1_1_0_dll @ 0x18000DAA0
 * Callers:
 *     __imp_load_PowerGetActiveScheme @ 0x18000DA80 (__imp_load_PowerGetActiveScheme.c)
 *     __imp_load_PowerReadDCValue @ 0x18000DB20 (__imp_load_PowerReadDCValue.c)
 *     __imp_load_PowerWriteDCValueIndex @ 0x18000DB40 (__imp_load_PowerWriteDCValueIndex.c)
 *     __imp_load_PowerSetActiveScheme @ 0x18000DB70 (__imp_load_PowerSetActiveScheme.c)
 *     __imp_load_PowerReadACValue @ 0x18000DD80 (__imp_load_PowerReadACValue.c)
 *     __imp_load_PowerWriteACValueIndex @ 0x18000DDA0 (__imp_load_PowerWriteACValueIndex.c)
 *     __imp_load_PowerSettingRegisterNotification @ 0x1800122D0 (__imp_load_PowerSettingRegisterNotification.c)
 *     __imp_load_PowerSettingUnregisterNotification @ 0x1800122F0 (__imp_load_PowerSettingUnregisterNotification.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_power_setting_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_power_setting_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
