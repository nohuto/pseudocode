/*
 * XREFs of __tailMerge_api_ms_win_shcore_thread_l1_1_0_dll @ 0x180146CC0
 * Callers:
 *     __imp_load_SHCreateThread @ 0x180146CA0 (__imp_load_SHCreateThread.c)
 *     __imp_load_SHGetThreadRef @ 0x180146D40 (__imp_load_SHGetThreadRef.c)
 *     __imp_load_SHSetThreadRef @ 0x180146DB0 (__imp_load_SHSetThreadRef.c)
 *     __imp_load_SHCreateThreadRef @ 0x180146DD0 (__imp_load_SHCreateThreadRef.c)
 *     __imp_load_SHCreateThreadWithHandle @ 0x180147110 (__imp_load_SHCreateThreadWithHandle.c)
 *     __imp_load_GetProcessReference @ 0x180147130 (__imp_load_GetProcessReference.c)
 *     __imp_load_SetProcessReference @ 0x180147150 (__imp_load_SetProcessReference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_thread_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_thread_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
