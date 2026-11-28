/*
 * XREFs of ?v_CalculateDefaultSettingsIdentifier@CContactPickerController@@EEAAJPEAG_K@Z @ 0x18043EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CContactPickerController::v_CalculateDefaultSettingsIdentifier(
        CContactPickerController *this,
        unsigned __int16 *a2,
        __int64 a3)
{
  return StringCchPrintfW(a2, a3, L"Default%s%s%s");
}
