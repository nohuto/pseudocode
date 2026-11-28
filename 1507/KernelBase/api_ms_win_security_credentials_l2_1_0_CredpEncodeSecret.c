/*
 * XREFs of api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret @ 0x180078230
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006DE30 (ColorRGBToHLS.c)
 */

__int64 __fastcall api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret(COLORREF a1, WORD *a2, WORD *a3, WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 3221225594LL;
}
