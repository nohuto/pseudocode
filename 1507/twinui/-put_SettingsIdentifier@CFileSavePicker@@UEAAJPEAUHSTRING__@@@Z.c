/*
 * XREFs of ?put_SettingsIdentifier@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::put_SettingsIdentifier(HSTRING *this, HSTRING a2)
{
  return SetHSTRINGFromUnvalidatedHSTRING(a2, this - 15);
}
