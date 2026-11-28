/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x1800073B0
 * Callers:
 *     _dynamic_initializer_for__g_CHTQuickIMELogicSingleton__ @ 0x180001B10 (_dynamic_initializer_for__g_CHTQuickIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHTQuickIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180372988 = 0;
  qword_180372990 = 0LL;
  word_1803729A8 = 0;
  byte_1803729AA = 0;
  InitializeCriticalSectionEx(&stru_1803729B0, 0, 0);
  dword_1803729D8 = 0;
  InitializeCriticalSectionEx(&stru_1803729E0, 0, 0);
  qword_180372A08 = 0LL;
  qword_1803729A0 = (__int64)&qword_180372998;
  qword_180372998 = (__int64)&qword_180372998;
  g_CHTQuickIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHTQuickIMELogicSingleton;
  byte_180372A10 = 0;
  qword_180372A18 = 0LL;
  dword_180372A20 = -2147418113;
  qword_180372A28 = 0LL;
  qword_180372A30 = 0LL;
  return result;
}
