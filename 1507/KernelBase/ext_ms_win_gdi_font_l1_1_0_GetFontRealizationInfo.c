/*
 * XREFs of ext_ms_win_gdi_font_l1_1_0_GetFontRealizationInfo @ 0x180078270
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006DE30 (ColorRGBToHLS.c)
 */

__int64 __fastcall ext_ms_win_gdi_font_l1_1_0_GetFontRealizationInfo(COLORREF a1, WORD *a2, WORD *a3, WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 0LL;
}
