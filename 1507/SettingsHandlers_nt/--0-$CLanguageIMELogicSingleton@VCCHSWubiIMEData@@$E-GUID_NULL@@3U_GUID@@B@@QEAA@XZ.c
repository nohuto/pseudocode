/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180007230
 * Callers:
 *     _dynamic_initializer_for__g_CHSWubiIMELogicSingleton__ @ 0x180001AB0 (_dynamic_initializer_for__g_CHSWubiIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSWubiIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSWubiIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHSWubiIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180372748 = 0;
  qword_180372750 = 0LL;
  word_180372768 = 0;
  byte_18037276A = 0;
  InitializeCriticalSectionEx(&stru_180372770, 0, 0);
  dword_180372798 = 0;
  InitializeCriticalSectionEx(&stru_1803727A0, 0, 0);
  qword_1803727C8 = 0LL;
  qword_180372760 = (__int64)&qword_180372758;
  qword_180372758 = (__int64)&qword_180372758;
  g_CHSWubiIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSWubiIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHSWubiIMELogicSingleton;
  byte_1803727D0 = 0;
  qword_1803727D8 = 0LL;
  dword_1803727E0 = -2147418113;
  qword_1803727E8 = 0LL;
  qword_1803727F0 = 0LL;
  return result;
}
