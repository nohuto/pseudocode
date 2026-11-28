/*
 * XREFs of __tailMerge_POWRPROF_dll @ 0x18013D2F0
 * Callers:
 *     __imp_load_PowerDeterminePlatformRole @ 0x18013D2D0 (__imp_load_PowerDeterminePlatformRole.c)
 *     __imp_load_PowerWriteACValueIndex @ 0x18013D370 (__imp_load_PowerWriteACValueIndex.c)
 *     __imp_load_PowerGetActiveScheme @ 0x18013D390 (__imp_load_PowerGetActiveScheme.c)
 *     __imp_load_PowerWriteDCValueIndex @ 0x18013D3B0 (__imp_load_PowerWriteDCValueIndex.c)
 *     __imp_load_PowerApplySettingChanges @ 0x18013D3D0 (__imp_load_PowerApplySettingChanges.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_POWRPROF_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_POWRPROF_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
