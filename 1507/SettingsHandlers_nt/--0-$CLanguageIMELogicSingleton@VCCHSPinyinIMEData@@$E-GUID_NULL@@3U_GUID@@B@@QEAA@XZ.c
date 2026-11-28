/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180007170
 * Callers:
 *     _dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__ @ 0x180001A90 (_dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHSPinyinIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180372688 = 0;
  qword_180372690 = 0LL;
  word_1803726A8 = 0;
  byte_1803726AA = 0;
  InitializeCriticalSectionEx(&stru_1803726B0, 0, 0);
  dword_1803726D8 = 0;
  InitializeCriticalSectionEx(&stru_1803726E0, 0, 0);
  qword_180372708 = 0LL;
  qword_1803726A0 = (__int64)&qword_180372698;
  qword_180372698 = (__int64)&qword_180372698;
  g_CHSPinyinIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHSPinyinIMELogicSingleton;
  byte_180372710 = 0;
  qword_180372718 = 0LL;
  dword_180372720 = -2147418113;
  qword_180372728 = 0LL;
  qword_180372730 = 0LL;
  return result;
}
