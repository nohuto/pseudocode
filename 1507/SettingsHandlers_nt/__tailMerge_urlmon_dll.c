/*
 * XREFs of __tailMerge_urlmon_dll @ 0x180010330
 * Callers:
 *     __imp_load_CoInternetParseUrl @ 0x180010310 (__imp_load_CoInternetParseUrl.c)
 *     __imp_load_CreateUri @ 0x1800103B0 (__imp_load_CreateUri.c)
 *     __imp_load_CoInternetCombineUrl @ 0x1800127D0 (__imp_load_CoInternetCombineUrl.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_urlmon_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_urlmon_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
