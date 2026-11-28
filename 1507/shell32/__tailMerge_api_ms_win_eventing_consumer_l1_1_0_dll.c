/*
 * XREFs of __tailMerge_api_ms_win_eventing_consumer_l1_1_0_dll @ 0x180164980
 * Callers:
 *     __imp_load_ProcessTrace @ 0x180164960 (__imp_load_ProcessTrace.c)
 *     __imp_load_OpenTraceW @ 0x180164AE0 (__imp_load_OpenTraceW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_eventing_consumer_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_eventing_consumer_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
