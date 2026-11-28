/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_l1_1_0_dll @ 0x1802AC445
 * Callers:
 *     __imp_load_RoGetActivationFactory @ 0x1802AC4D0 (__imp_load_RoGetActivationFactory.c)
 *     __imp_load_RoActivateInstance @ 0x1802ACC46 (__imp_load_RoActivateInstance.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
