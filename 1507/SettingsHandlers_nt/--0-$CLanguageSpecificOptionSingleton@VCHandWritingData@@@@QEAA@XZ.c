/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x180002330
 * Callers:
 *     _dynamic_initializer_for__g_LanguageHandWritingSingleton__ @ 0x180001B90 (_dynamic_initializer_for__g_LanguageHandWritingSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  g_LanguageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180372CA8 = 0;
  qword_180372CB0 = 0LL;
  word_180372CC8 = 0;
  byte_180372CCA = 0;
  InitializeCriticalSectionEx(&stru_180372CD0, 0, 0);
  dword_180372CF8 = 0;
  InitializeCriticalSectionEx(&stru_180372D00, 0, 0);
  qword_180372D28 = 0LL;
  qword_180372CC0 = (__int64)&qword_180372CB8;
  qword_180372CB8 = (__int64)&qword_180372CB8;
  g_LanguageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_180372D30 = 0;
  qword_180372D38 = 0LL;
  dword_180372D40 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_180372D78 = 7LL;
  xmmword_180372D50 = 0LL;
  result = &g_LanguageHandWritingSingleton;
  qword_180372D70 = 0LL;
  LOWORD(qword_180372D60) = 0;
  return result;
}
