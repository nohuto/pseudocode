/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180007E50
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180001970 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  dword_180371FA8 = 0;
  qword_180371FB0 = 0LL;
  word_180371FC8 = 0;
  byte_180371FCA = 0;
  InitializeCriticalSectionEx(&stru_180371FD0, 0, 0);
  dword_180371FF8 = 0;
  InitializeCriticalSectionEx(&stru_180372000, 0, 0);
  qword_180372028 = 0LL;
  qword_180371FC0 = (__int64)&qword_180371FB8;
  qword_180371FB8 = (__int64)&qword_180371FB8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_180372030 = 0;
  qword_180372038 = 0LL;
  dword_180372040 = -2147418113;
  qword_180372048 = 0LL;
  return result;
}
