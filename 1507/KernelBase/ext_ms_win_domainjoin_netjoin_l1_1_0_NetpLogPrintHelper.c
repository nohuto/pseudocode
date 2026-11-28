/*
 * XREFs of ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x180078330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper(
        COLORREF clrRGB,
        WORD *pwHue,
        WORD *pwLuminance,
        WORD *pwSaturation)
{
  ColorRGBToHLS(clrRGB, pwHue, pwLuminance, pwSaturation);
}
