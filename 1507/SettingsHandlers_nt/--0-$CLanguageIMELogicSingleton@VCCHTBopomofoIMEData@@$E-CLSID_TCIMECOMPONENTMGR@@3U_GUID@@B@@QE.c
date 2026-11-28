/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAA@XZ @ 0x180006FF0
 * Callers:
 *     _dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__ @ 0x180001AD0 (_dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>()
{
  __int64 *result; // rax

  g_CHTBopomofoIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180372808 = 0;
  qword_180372810 = 0LL;
  word_180372828 = 0;
  byte_18037282A = 0;
  InitializeCriticalSectionEx(&stru_180372830, 0, 0);
  dword_180372858 = 0;
  InitializeCriticalSectionEx(&stru_180372860, 0, 0);
  qword_180372888 = 0LL;
  qword_180372820 = (__int64)&qword_180372818;
  qword_180372818 = (__int64)&qword_180372818;
  g_CHTBopomofoIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  result = &g_CHTBopomofoIMELogicSingleton;
  byte_180372890 = 0;
  qword_180372898 = 0LL;
  dword_1803728A0 = -2147418113;
  qword_1803728A8 = 0LL;
  qword_1803728B0 = 0LL;
  return result;
}
