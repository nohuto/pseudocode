/*
 * XREFs of ??0CInternetSharingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180008080
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InternetSharingSingleton__ @ 0x180001600 (SystemSettings--DataModel--_dynamic_initializer_for__g_InternetSharingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CInternetSharingSingleton::CInternetSharingSingleton(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_InternetSharingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180370F68 = 0;
  qword_180370F70 = 0LL;
  word_180370F88 = 0;
  byte_180370F8A = 0;
  InitializeCriticalSectionEx(&stru_180370F90, 0, 0);
  dword_180370FB8 = 0;
  InitializeCriticalSectionEx(&stru_180370FC0, 0, 0);
  qword_180370FE8 = 0LL;
  qword_180370F80 = (__int64)&qword_180370F78;
  qword_180370F78 = (__int64)&qword_180370F78;
  byte_180370FF0 = 0;
  qword_180371018 = (__int64)&qword_180371010;
  qword_180371010 = (__int64)&qword_180371010;
  SystemSettings::DataModel::g_InternetSharingSingleton = &SystemSettings::DataModel::CInternetSharingSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>'};
  qword_180371008 = (__int64)&SystemSettings::DataModel::CInternetSharingSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  qword_180371040 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  qword_180370FF8 = 0LL;
  dword_180371000 = -2147418113;
  qword_180371020 = 0LL;
  word_180371028 = 0;
  byte_18037102A = 0;
  byte_180371048 = 0;
  qword_18037104C = 0LL;
  byte_180371054 = 0;
  dword_180371058 = 0;
  word_18037105C = 256;
  InitializeCriticalSectionEx(&stru_180371060, 0, 0);
  result = &SystemSettings::DataModel::g_InternetSharingSingleton;
  qword_180371088 = 0LL;
  dword_180371090 = 0;
  qword_180371098 = 0LL;
  newString = 0LL;
  dword_180370F68 = 2;
  return result;
}
