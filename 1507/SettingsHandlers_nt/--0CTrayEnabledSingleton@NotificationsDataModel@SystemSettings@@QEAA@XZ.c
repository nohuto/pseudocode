/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180003AC0
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180001950 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180372068 = 0;
  qword_180372070 = 0LL;
  word_180372088 = 0;
  byte_18037208A = 0;
  InitializeCriticalSectionEx(&stru_180372090, 0, 0);
  dword_1803720B8 = 0;
  InitializeCriticalSectionEx(&stru_1803720C0, 0, 0);
  qword_1803720E8 = 0LL;
  qword_180372080 = (__int64)&qword_180372078;
  qword_180372078 = (__int64)&qword_180372078;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_1803720F0 = 0;
  qword_1803720F8 = 0LL;
  dword_180372100 = -2147418113;
  byte_180372108 = 1;
  return result;
}
