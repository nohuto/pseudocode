/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAA@XZ @ 0x180007470
 * Callers:
 *     _dynamic_initializer_for__g_KoreanIMELogicSingleton__ @ 0x180001B50 (_dynamic_initializer_for__g_KoreanIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>::CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>()
{
  __int64 *result; // rax

  g_KoreanIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180372A48 = 0;
  qword_180372A50 = 0LL;
  word_180372A68 = 0;
  byte_180372A6A = 0;
  InitializeCriticalSectionEx(&stru_180372A70, 0, 0);
  dword_180372A98 = 0;
  InitializeCriticalSectionEx(&stru_180372AA0, 0, 0);
  qword_180372AC8 = 0LL;
  qword_180372A60 = (__int64)&qword_180372A58;
  qword_180372A58 = (__int64)&qword_180372A58;
  g_KoreanIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>::`vftable';
  result = &g_KoreanIMELogicSingleton;
  byte_180372AD0 = 0;
  qword_180372AD8 = 0LL;
  dword_180372AE0 = -2147418113;
  qword_180372AE8 = 0LL;
  qword_180372AF0 = 0LL;
  return result;
}
