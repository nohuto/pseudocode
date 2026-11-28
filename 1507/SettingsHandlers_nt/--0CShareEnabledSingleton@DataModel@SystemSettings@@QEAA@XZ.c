/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003A00
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180001930 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180371EF8 = 0;
  qword_180371F00 = 0LL;
  word_180371F18 = 0;
  byte_180371F1A = 0;
  InitializeCriticalSectionEx(&stru_180371F20, 0, 0);
  dword_180371F48 = 0;
  InitializeCriticalSectionEx(&stru_180371F50, 0, 0);
  qword_180371F78 = 0LL;
  qword_180371F10 = (__int64)&qword_180371F08;
  qword_180371F08 = (__int64)&qword_180371F08;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_180371F80 = 0;
  qword_180371F88 = 0LL;
  dword_180371F90 = -2147418113;
  byte_180371F98 = 0;
  dword_180371F9C = 5;
  return result;
}
