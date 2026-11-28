/*
 * XREFs of ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180008B30
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x180001CD0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PowerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>()
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_PowerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::`vftable';
  dword_180373B28 = 0;
  qword_180373B30 = 0LL;
  word_180373B48 = 0;
  byte_180373B4A = 0;
  InitializeCriticalSectionEx(&stru_180373B50, 0, 0);
  dword_180373B78 = 0;
  InitializeCriticalSectionEx(&stru_180373B80, 0, 0);
  qword_180373BA8 = 0LL;
  qword_180373B40 = (__int64)&qword_180373B38;
  qword_180373B38 = (__int64)&qword_180373B38;
  result = &SystemSettings::DataModel::g_PowerSingleton;
  byte_180373BB0 = 0;
  qword_180373BB8 = 0LL;
  dword_180373BC0 = -2147418113;
  return result;
}
