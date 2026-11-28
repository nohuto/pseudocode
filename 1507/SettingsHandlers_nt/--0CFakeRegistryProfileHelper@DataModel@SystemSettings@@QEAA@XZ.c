/*
 * XREFs of ??0CFakeRegistryProfileHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180007890
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CFakeRegistryProfileHelper_::s_SingletonInstance__ @ 0x180001620 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkProfileHelperSingletonBase_SystemSe.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CFakeRegistryProfileHelper::CFakeRegistryProfileHelper(
        SystemSettings::DataModel::CFakeRegistryProfileHelper *this)
{
  void *result; // rax

  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180375728 = 0;
  qword_180375730 = 0LL;
  word_180375748 = 0;
  byte_18037574A = 0;
  InitializeCriticalSectionEx(&stru_180375750, 0, 0);
  dword_180375778 = 0;
  InitializeCriticalSectionEx(&stru_180375780, 0, 0);
  qword_1803757A8 = 0LL;
  qword_180375740 = (__int64)&qword_180375738;
  qword_180375738 = (__int64)&qword_180375738;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CNetworkProfileHelperSingleton::`vftable';
  byte_1803757B0 = 0;
  qword_1803757B8 = 0LL;
  dword_1803757C0 = -2147418113;
  InitializeSRWLock(&stru_1803757C8);
  qword_1803757D0 = 0LL;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CFakeRegistryProfileHelper::`vftable';
  result = &SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance;
  qword_1803757D8 = 0LL;
  qword_1803757E0 = 0LL;
  qword_1803757E8 = 0LL;
  byte_1803757F0 = 0;
  return result;
}
