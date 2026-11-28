/*
 * XREFs of ?get_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x1801695B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsAutoColorEnabled(bool *a1)
{
  return SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
           (HKEY)a1,
           L"Control Panel\\Desktop",
           (const WCHAR *)L"AutoColorization",
           a1);
}
