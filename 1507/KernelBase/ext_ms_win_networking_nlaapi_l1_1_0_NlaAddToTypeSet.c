/*
 * XREFs of ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x180078400
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006DE30 (ColorRGBToHLS.c)
 */

__int64 __fastcall ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet(COLORREF a1, WORD *a2, WORD *a3, WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 50LL;
}
