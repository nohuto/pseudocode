/*
 * XREFs of __tailMerge_dwmapi_dll @ 0x1802B0731
 * Callers:
 *     __imp_load_DwmpIsCompositionCapable @ 0x1802B07B0 (__imp_load_DwmpIsCompositionCapable.c)
 *     __imp_load_DwmSetWindowAttribute @ 0x1802B07C2 (__imp_load_DwmSetWindowAttribute.c)
 *     __imp_load_DwmpGetColorizationParameters @ 0x1802B07D4 (__imp_load_DwmpGetColorizationParameters.c)
 *     __imp_load_DwmpSetColorizationParameters @ 0x1802B07E6 (__imp_load_DwmpSetColorizationParameters.c)
 *     __imp_load_DwmGetWindowAttribute @ 0x1802B07F8 (__imp_load_DwmGetWindowAttribute.c)
 *     __imp_load_DwmpSetBlurredWallpaperSurface @ 0x1802B080A (__imp_load_DwmpSetBlurredWallpaperSurface.c)
 *     __imp_load_DwmIsCompositionEnabled @ 0x1802B081C (__imp_load_DwmIsCompositionEnabled.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dwmapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_dwmapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
