/*
 * XREFs of ??0CMachineLockSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180005060
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MachineLockSingleton__ @ 0x180001F70 (SystemSettings--DataModel--_dynamic_initializer_for__g_MachineLockSingleton__.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall SystemSettings::DataModel::CMachineLockSingleton::CMachineLockSingleton(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  __int64 v1; // rbx

  SystemSettings::DataModel::g_MachineLockSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374E38 = 0;
  qword_180374E40 = 0LL;
  word_180374E58 = 0;
  byte_180374E5A = 0;
  InitializeCriticalSectionEx(&stru_180374E60, 0, 0);
  dword_180374E88 = 0;
  InitializeCriticalSectionEx(&stru_180374E90, 0, 0);
  qword_180374EB8 = 0LL;
  byte_180374EC0 = 0;
  qword_180374EC8 = 0LL;
  dword_180374ED0 = -2147418113;
  qword_180374E50 = (__int64)&qword_180374E48;
  qword_180374E48 = (__int64)&qword_180374E48;
  SystemSettings::DataModel::g_MachineLockSingleton = &SystemSettings::DataModel::CMachineLockSingleton::`vftable';
  qword_180374EE0 = 0LL;
  SchemeGuid = 0LL;
  LocalFree(0LL);
  v1 = qword_180374EE0;
  if ( qword_180374EE0 )
  {
    qword_180374EE0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  dword_180374EE8 = 0;
  byte_180374EEC = 0;
  dword_180374E38 = 2;
  return &SystemSettings::DataModel::g_MachineLockSingleton;
}
