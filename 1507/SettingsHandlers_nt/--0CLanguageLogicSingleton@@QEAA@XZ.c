/*
 * XREFs of ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x1800046D0
 * Callers:
 *     _dynamic_initializer_for__g_LanguageLogicSingleton__ @ 0x180001BD0 (_dynamic_initializer_for__g_LanguageLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CLanguageLogicSingleton *__fastcall CLanguageLogicSingleton::CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  g_LanguageLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180372B08 = 0;
  qword_180372B10 = 0LL;
  word_180372B28 = 0;
  byte_180372B2A = 0;
  InitializeCriticalSectionEx(&stru_180372B30, 0, 0);
  dword_180372B58 = 0;
  InitializeCriticalSectionEx(&stru_180372B60, 0, 0);
  qword_180372B88 = 0LL;
  qword_180372B20 = (__int64)&qword_180372B18;
  qword_180372B18 = (__int64)&qword_180372B18;
  byte_180372B90 = 0;
  g_LanguageLogicSingleton = &CLanguageLogicSingleton::`vftable';
  qword_180372B98 = 0LL;
  dword_180372BA0 = -2147418113;
  qword_180372BA8 = 0LL;
  *(_OWORD *)&xmmword_180372BB0 = 0LL;
  lpString2 = 0LL;
  qword_180372BC8 = 0LL;
  qword_180372BD0 = 0LL;
  qword_180372BD8 = 0LL;
  qword_180372BE0 = 0LL;
  qword_180372BE8 = 0LL;
  qword_180372BF0 = 0LL;
  InitializeCriticalSectionEx(&stru_180372BF8, 0, 0);
  dword_180372C2C = 0;
  xmmword_180372C30 = 0LL;
  qword_180372C40 = 0LL;
  qword_180372C48 = 0LL;
  InitializeCriticalSectionEx(&stru_180372C50, 0, 0);
  InitializeCriticalSectionEx(&stru_180372C78, 0, 0);
  return (CLanguageLogicSingleton *)&g_LanguageLogicSingleton;
}
