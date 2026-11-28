/*
 * XREFs of __tailMerge_ntshrui_dll @ 0x18015D2A0
 * Callers:
 *     __imp_load_IsPathSharedW @ 0x18015D280 (__imp_load_IsPathSharedW.c)
 *     __imp_load_GetNetResourceFromLocalPathW @ 0x18015D320 (__imp_load_GetNetResourceFromLocalPathW.c)
 *     __imp_load_GetLocalPathFromNetResourceW @ 0x18015D340 (__imp_load_GetLocalPathFromNetResourceW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ntshrui_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ntshrui_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
