/*
 * XREFs of __tailMerge_api_ms_win_ntuser_rectangle_l1_1_0_dll
 * Callers:
 *     __imp_load_CopyRect
 *     __imp_load_EqualRect
 *     __imp_load_InflateRect
 *     __imp_load_IntersectRect
 *     __imp_load_IsRectEmpty
 *     __imp_load_OffsetRect
 *     __imp_load_PtInRect
 *     __imp_load_SetRect
 *     __imp_load_SetRectEmpty
 *     __imp_load_SubtractRect
 *     __imp_load_UnionRect
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_ntuser_rectangle_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_ntuser_rectangle_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
