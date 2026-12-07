/*
 * XREFs of __tailMerge_ext_ms_win_dwmapi_ext_l1_1_0_dll
 * Callers:
 *     __imp_load_DwmGetWindowAttribute
 *     __imp_load_DwmInvalidateIconicBitmaps
 *     __imp_load_DwmpBeginTransitionRequest
 *     __imp_load_DwmpBeginTransitionRequestWithGUID
 *     __imp_load_DwmpCreateSharedThumbnailVisual
 *     __imp_load_DwmpEndAnimationClock
 *     __imp_load_DwmpEndTransitionRequest
 *     __imp_load_DwmpQueryWindowThumbnailSourceSize
 *     __imp_load_DwmpTransitionBitmap
 *     __imp_load_DwmpTransitionWindow
 *     __imp_load_DwmpTransitionWindowWithRects
 *     __imp_load_DwmpUpdateAccentBlurRect
 *     __imp_load_DwmSetIconicLivePreviewBitmap
 *     __imp_load_DwmSetIconicThumbnail
 *     __imp_load_DwmSetWindowAttribute
 *     __imp_load_DwmShowContact
 *     __imp_load_DwmUnregisterThumbnail
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_ext_ms_win_dwmapi_ext_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_dwmapi_ext_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
