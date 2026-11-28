/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180007DA0
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180001990 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  dword_180372118 = 0;
  qword_180372120 = 0LL;
  word_180372138 = 0;
  byte_18037213A = 0;
  InitializeCriticalSectionEx(&stru_180372140, 0, 0);
  dword_180372168 = 0;
  InitializeCriticalSectionEx(&stru_180372170, 0, 0);
  qword_180372198 = 0LL;
  qword_180372130 = (__int64)&qword_180372128;
  qword_180372128 = (__int64)&qword_180372128;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_1803721A0 = 0;
  qword_1803721A8 = 0LL;
  dword_1803721B0 = -2147418113;
  return result;
}
