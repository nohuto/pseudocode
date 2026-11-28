/*
 * XREFs of __tailMerge_POWRPROF_dll @ 0x18000E570
 * Callers:
 *     __imp_load_PowerDeterminePlatformRole @ 0x18000E550 (__imp_load_PowerDeterminePlatformRole.c)
 *     __imp_load_PowerReadDCDefaultIndex @ 0x18000E5F0 (__imp_load_PowerReadDCDefaultIndex.c)
 *     __imp_load_PowerSettingAccessCheck @ 0x18000E610 (__imp_load_PowerSettingAccessCheck.c)
 *     __imp_load_PowerReadACDefaultIndex @ 0x18000E630 (__imp_load_PowerReadACDefaultIndex.c)
 *     __imp_load_PowerReadACValueIndex @ 0x18000E650 (__imp_load_PowerReadACValueIndex.c)
 *     __imp_load_PowerReadDCValueIndex @ 0x18000E670 (__imp_load_PowerReadDCValueIndex.c)
 *     __imp_load_PowerDeterminePlatformRoleEx @ 0x18000EDD0 (__imp_load_PowerDeterminePlatformRoleEx.c)
 *     __imp_load_PowerApplySettingChanges @ 0x1800125C0 (__imp_load_PowerApplySettingChanges.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_POWRPROF_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_POWRPROF_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
