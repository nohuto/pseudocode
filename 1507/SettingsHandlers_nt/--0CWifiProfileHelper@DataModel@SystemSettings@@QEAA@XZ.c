/*
 * XREFs of ??0CWifiProfileHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180007980
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CWifiProfileHelper_::s_SingletonInstance__ @ 0x180001640 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkProfileHelperSingleton_ea_180001640.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CWifiProfileHelper::CWifiProfileHelper(
        SystemSettings::DataModel::CWifiProfileHelper *this)
{
  void *result; // rax

  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180375808 = 0;
  qword_180375810 = 0LL;
  word_180375828 = 0;
  byte_18037582A = 0;
  InitializeCriticalSectionEx(&stru_180375830, 0, 0);
  dword_180375858 = 0;
  InitializeCriticalSectionEx(&stru_180375860, 0, 0);
  qword_180375888 = 0LL;
  qword_180375820 = (__int64)&qword_180375818;
  qword_180375818 = (__int64)&qword_180375818;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CNetworkProfileHelperSingleton::`vftable';
  byte_180375890 = 0;
  qword_180375898 = 0LL;
  dword_1803758A0 = -2147418113;
  InitializeSRWLock(&stru_1803758A8);
  qword_1803758B0 = 0LL;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CWifiProfileHelper::`vftable';
  qword_1803758B8 = 0LL;
  qword_1803758C0 = 0LL;
  qword_1803758C8 = 0LL;
  byte_1803758D0 = 0;
  InitializeSRWLock(&stru_1803758D8);
  result = &SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance;
  qword_1803758E0 = 0LL;
  qword_1803758E8 = 0LL;
  qword_1803758F0 = 0LL;
  qword_1803758F8 = 0LL;
  return result;
}
