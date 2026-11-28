/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x18015CE40
 * Callers:
 *     __imp_load_CloseThemeData @ 0x18015CE20 (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeMetric @ 0x18015CEC0 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x18015CEE0 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x18015CF00 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x18015CF20 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_OpenThemeData @ 0x18015CF40 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x18015CF60 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_GetThemePosition @ 0x18015CF80 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x18015CFA0 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x18015CFC0 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x18015CFE0 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x18015D000 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x18015D020 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x18015D040 (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x18015D060 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x18015D080 (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x18015D0A0 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x18015D0C0 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x18015D0E0 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x18015D100 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x18015D120 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetWindowTheme @ 0x18015D140 (__imp_load_GetWindowTheme.c)
 *     __imp_load_DrawThemeParentBackground @ 0x18015D160 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeFont @ 0x18015D180 (__imp_load_GetThemeFont.c)
 *     __imp_load_GetThemeAppProperties @ 0x18015D1A0 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x18015D1C0 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetThemeMargins @ 0x18015D1E0 (__imp_load_GetThemeMargins.c)
 *     __imp_load_SetUserColorPreference @ 0x18015D200 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x18015D220 (__imp_load_GetDefaultColorPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x18015D240 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_GetColorFromPreference @ 0x18015D260 (__imp_load_GetColorFromPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UxTheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
