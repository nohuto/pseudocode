/*
 * XREFs of ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x180003420
 * Callers:
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x1800015C0 (SystemSettings--ShellMode--_dynamic_initializer_for__g_ShellModeSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180370E08 = 0;
  qword_180370E10 = 0LL;
  word_180370E28 = 0;
  byte_180370E2A = 0;
  InitializeCriticalSectionEx(&stru_180370E30, 0, 0);
  dword_180370E58 = 0;
  InitializeCriticalSectionEx(&stru_180370E60, 0, 0);
  qword_180370E88 = 0LL;
  qword_180370E20 = (__int64)&qword_180370E18;
  qword_180370E18 = (__int64)&qword_180370E18;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::ShellMode::g_ShellModeSingleton;
  byte_180370E90 = 0;
  qword_180370E98 = 0LL;
  dword_180370EA0 = -2147418113;
  return result;
}
