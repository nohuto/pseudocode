/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x180003D10
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180001A20 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180372388 = 0;
  qword_180372390 = 0LL;
  word_1803723A8 = 0;
  byte_1803723AA = 0;
  InitializeCriticalSectionEx(&stru_1803723B0, 0, 0);
  dword_1803723D8 = 0;
  InitializeCriticalSectionEx(&stru_1803723E0, 0, 0);
  qword_180372408 = 0LL;
  qword_1803723A0 = (__int64)&qword_180372398;
  qword_180372398 = (__int64)&qword_180372398;
  byte_180372410 = 0;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable';
  qword_180372418 = 0LL;
  dword_180372420 = -2147418113;
  *(_WORD *)&word_180372428 = 257;
  qword_180372530 = 0LL;
  qword_180372538 = 0LL;
  qword_180372540 = 0LL;
  qword_180372548 = 0LL;
  word_180372550 = 0;
  InitializeCriticalSectionEx(&stru_180372558, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_180372580 = 0LL;
  dword_180372588 = 0;
  word_18037242A = 0;
  return result;
}
