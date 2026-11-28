/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll @ 0x180076C80
 * Callers:
 *     __imp_load_QuirkIsEnabled2Worker @ 0x180076C60 (__imp_load_QuirkIsEnabled2Worker.c)
 *     __imp_load_QuirkIsEnabledForProcessWorker @ 0x180076DB0 (__imp_load_QuirkIsEnabledForProcessWorker.c)
 *     __imp_load_QuirkIsEnabledForPackage2Worker @ 0x180076DD0 (__imp_load_QuirkIsEnabledForPackage2Worker.c)
 *     __imp_load_QuirkGetData2Worker @ 0x180076E90 (__imp_load_QuirkGetData2Worker.c)
 *     __imp_load_QuirkIsEnabledWorker @ 0x180076ED0 (__imp_load_QuirkIsEnabledWorker.c)
 *     __imp_load_QuirkIsEnabled3Worker @ 0x180076EF0 (__imp_load_QuirkIsEnabled3Worker.c)
 *     __imp_load_QuirkIsEnabledForPackageWorker @ 0x180076F10 (__imp_load_QuirkIsEnabledForPackageWorker.c)
 *     __imp_load_QuirkGetDataWorker @ 0x180076F30 (__imp_load_QuirkGetDataWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006A220 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_quirks_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
