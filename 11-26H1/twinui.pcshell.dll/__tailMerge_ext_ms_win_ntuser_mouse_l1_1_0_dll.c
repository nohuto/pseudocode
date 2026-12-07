/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_mouse_l1_1_0_dll
 * Callers:
 *     __imp_load_GetCapture
 *     __imp_load_ReleaseCapture
 *     __imp_load_SetCapture
 *     __imp_load_TrackMouseEvent
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_mouse_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_mouse_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
