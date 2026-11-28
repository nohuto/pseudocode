/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x180005190
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180001F90 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374EF8 = 0;
  qword_180374F00 = 0LL;
  word_180374F18 = 0;
  byte_180374F1A = 0;
  InitializeCriticalSectionEx(&stru_180374F20, 0, 0);
  dword_180374F48 = 0;
  InitializeCriticalSectionEx(&stru_180374F50, 0, 0);
  qword_180374F78 = 0LL;
  qword_180374F10 = (__int64)&qword_180374F08;
  qword_180374F08 = (__int64)&qword_180374F08;
  qword_180374FA8 = (__int64)&qword_180374FA0;
  qword_180374FA0 = (__int64)&qword_180374FA0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180374F98 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_180374F80 = 0;
  qword_180374F88 = 0LL;
  dword_180374F90 = -2147418113;
  qword_180374FB0 = 0LL;
  dword_180374FB8 = 0;
  dword_180374EF8 = 4;
  return result;
}
