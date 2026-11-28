/*
 * XREFs of ?put_DisplayName@CPickerFileType@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerFileType::put_DisplayName(HSTRING *this, HSTRING a2)
{
  return SetWindowsStringFromUnvalidatedHSTRING(a2, this + 4);
}
