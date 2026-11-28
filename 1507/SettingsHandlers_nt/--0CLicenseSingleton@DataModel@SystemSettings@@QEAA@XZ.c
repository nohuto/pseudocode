/*
 * XREFs of ??0CLicenseSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800040B0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_LicenseSingleton__ @ 0x180001DA0 (SystemSettings--DataModel--_dynamic_initializer_for__g_LicenseSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CLicenseSingleton::CLicenseSingleton(
        SystemSettings::DataModel::CLicenseSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_LicenseSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180373F48 = 0;
  qword_180373F50 = 0LL;
  word_180373F68 = 0;
  byte_180373F6A = 0;
  InitializeCriticalSectionEx(&stru_180373F70, 0, 0);
  dword_180373F98 = 0;
  InitializeCriticalSectionEx(&stru_180373FA0, 0, 0);
  qword_180373FC8 = 0LL;
  qword_180373F60 = (__int64)&qword_180373F58;
  qword_180373F58 = (__int64)&qword_180373F58;
  SystemSettings::DataModel::g_LicenseSingleton = (__int64)&SystemSettings::DataModel::CLicenseSingleton::`vftable';
  qword_180373FF8 = (__int64)&pszDefault;
  result = &SystemSettings::DataModel::g_LicenseSingleton;
  byte_180373FD0 = 0;
  qword_180373FD8 = 0LL;
  dword_180373FE0 = -2147418113;
  qword_180373FE8 = 1LL;
  qword_180373FF0 = 0LL;
  dword_180373F48 = 2;
  return result;
}
