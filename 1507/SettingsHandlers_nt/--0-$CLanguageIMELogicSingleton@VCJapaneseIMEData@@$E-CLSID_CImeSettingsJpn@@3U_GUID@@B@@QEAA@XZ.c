/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x1800070B0
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180001B30 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803725C8 = 0;
  qword_1803725D0 = 0LL;
  word_1803725E8 = 0;
  byte_1803725EA = 0;
  InitializeCriticalSectionEx(&stru_1803725F0, 0, 0);
  dword_180372618 = 0;
  InitializeCriticalSectionEx(&stru_180372620, 0, 0);
  qword_180372648 = 0LL;
  qword_1803725E0 = (__int64)&qword_1803725D8;
  qword_1803725D8 = (__int64)&qword_1803725D8;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_180372650 = 0;
  qword_180372658 = 0LL;
  dword_180372660 = -2147418113;
  qword_180372668 = 0LL;
  qword_180372670 = 0LL;
  return result;
}
