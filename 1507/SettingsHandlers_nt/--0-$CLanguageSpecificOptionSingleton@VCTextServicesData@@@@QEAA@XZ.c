/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x180002410
 * Callers:
 *     _dynamic_initializer_for__g_LanguageTextServicesSingleton__ @ 0x180001BF0 (_dynamic_initializer_for__g_LanguageTextServicesSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  g_LanguageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180372D98 = 0;
  qword_180372DA0 = 0LL;
  word_180372DB8 = 0;
  byte_180372DBA = 0;
  InitializeCriticalSectionEx(&stru_180372DC0, 0, 0);
  dword_180372DE8 = 0;
  InitializeCriticalSectionEx(&stru_180372DF0, 0, 0);
  qword_180372E18 = 0LL;
  qword_180372DB0 = (__int64)&qword_180372DA8;
  qword_180372DA8 = (__int64)&qword_180372DA8;
  g_LanguageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_180372E20 = 0;
  qword_180372E28 = 0LL;
  dword_180372E30 = -2147418113;
  InitializeSRWLock(&stru_180372E38);
  qword_180372E68 = 7LL;
  xmmword_180372E40 = 0LL;
  result = &g_LanguageTextServicesSingleton;
  qword_180372E60 = 0LL;
  LOWORD(qword_180372E50) = 0;
  return result;
}
