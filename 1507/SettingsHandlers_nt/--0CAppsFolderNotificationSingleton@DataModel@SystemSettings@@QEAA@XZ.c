/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180004F70
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180001E70 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374AC8 = 0;
  qword_180374AD0 = 0LL;
  word_180374AE8 = 0;
  byte_180374AEA = 0;
  InitializeCriticalSectionEx(&stru_180374AF0, 0, 0);
  dword_180374B18 = 0;
  InitializeCriticalSectionEx(&stru_180374B20, 0, 0);
  qword_180374B48 = 0LL;
  qword_180374AE0 = (__int64)&qword_180374AD8;
  qword_180374AD8 = (__int64)&qword_180374AD8;
  qword_180374B78 = (__int64)&qword_180374B70;
  qword_180374B70 = (__int64)&qword_180374B70;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180374B68 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  byte_180374B50 = 0;
  qword_180374B58 = 0LL;
  dword_180374B60 = -2147418113;
  qword_180374B80 = 0LL;
  dword_180374B88 = 0;
  dword_180374AC8 = 4;
  return result;
}
