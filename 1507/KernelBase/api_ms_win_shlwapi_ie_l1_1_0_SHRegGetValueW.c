/*
 * XREFs of api_ms_win_shlwapi_ie_l1_1_0_SHRegGetValueW @ 0x180078290
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006DE30 (ColorRGBToHLS.c)
 */

__int64 __fastcall api_ms_win_shlwapi_ie_l1_1_0_SHRegGetValueW(COLORREF a1, WORD *a2, WORD *a3, WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 127LL;
}
