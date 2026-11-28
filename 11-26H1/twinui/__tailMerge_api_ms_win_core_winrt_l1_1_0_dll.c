/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_l1_1_0_dll @ 0x180107897
 * Callers:
 *     __imp_load_RoActivateInstance @ 0x180107916 (__imp_load_RoActivateInstance.c)
 *     __imp_load_RoGetActivationFactory @ 0x180107934 (__imp_load_RoGetActivationFactory.c)
 *     __imp_load_RoInitialize @ 0x180108FBF (__imp_load_RoInitialize.c)
 *     __imp_load_RoUninitialize @ 0x180108FD1 (__imp_load_RoUninitialize.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18008E590 (__delayLoadHelper2.c)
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
