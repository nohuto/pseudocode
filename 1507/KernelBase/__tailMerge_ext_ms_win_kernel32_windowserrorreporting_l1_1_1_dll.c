/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_1_dll @ 0x1800774D0
 * Callers:
 *     __imp_load_WerGetFlagsWorker @ 0x1800774B0 (__imp_load_WerGetFlagsWorker.c)
 *     __imp_load_WerSetFlagsWorker @ 0x180077590 (__imp_load_WerSetFlagsWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006A220 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_windowserrorreporting_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
