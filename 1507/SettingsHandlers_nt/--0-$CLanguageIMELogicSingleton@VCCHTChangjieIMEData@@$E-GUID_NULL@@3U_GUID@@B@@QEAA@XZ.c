/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x1800072F0
 * Callers:
 *     _dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__ @ 0x180001AF0 (_dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHTChangjieIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803728C8 = 0;
  qword_1803728D0 = 0LL;
  word_1803728E8 = 0;
  byte_1803728EA = 0;
  InitializeCriticalSectionEx(&stru_1803728F0, 0, 0);
  dword_180372918 = 0;
  InitializeCriticalSectionEx(&stru_180372920, 0, 0);
  qword_180372948 = 0LL;
  qword_1803728E0 = (__int64)&qword_1803728D8;
  qword_1803728D8 = (__int64)&qword_1803728D8;
  g_CHTChangjieIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHTChangjieIMELogicSingleton;
  byte_180372950 = 0;
  qword_180372958 = 0LL;
  dword_180372960 = -2147418113;
  qword_180372968 = 0LL;
  qword_180372970 = 0LL;
  return result;
}
