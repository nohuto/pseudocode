/*
 * XREFs of api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x180078170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW(
        COLORREF clrRGB,
        WORD *pwHue,
        WORD *pwLuminance,
        WORD *pwSaturation)
{
  ColorRGBToHLS(clrRGB, pwHue, pwLuminance, pwSaturation);
}
