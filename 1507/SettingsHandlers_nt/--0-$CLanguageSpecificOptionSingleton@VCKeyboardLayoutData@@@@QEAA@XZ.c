/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x1800024F0
 * Callers:
 *     _dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__ @ 0x180001BB0 (_dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  g_LanguageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180372E88 = 0;
  qword_180372E90 = 0LL;
  word_180372EA8 = 0;
  byte_180372EAA = 0;
  InitializeCriticalSectionEx(&stru_180372EB0, 0, 0);
  dword_180372ED8 = 0;
  InitializeCriticalSectionEx(&stru_180372EE0, 0, 0);
  qword_180372F08 = 0LL;
  qword_180372EA0 = (__int64)&qword_180372E98;
  qword_180372E98 = (__int64)&qword_180372E98;
  g_LanguageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180372F10 = 0;
  qword_180372F18 = 0LL;
  dword_180372F20 = -2147418113;
  InitializeSRWLock(&stru_180372F28);
  qword_180372F58 = 7LL;
  xmmword_180372F30 = 0LL;
  result = &g_LanguageKeyboardLayoutSingleton;
  qword_180372F50 = 0LL;
  LOWORD(qword_180372F40) = 0;
  return result;
}
