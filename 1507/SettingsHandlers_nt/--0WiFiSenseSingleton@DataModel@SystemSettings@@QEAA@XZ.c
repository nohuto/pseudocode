/*
 * XREFs of ??0WiFiSenseSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180008500
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance__ @ 0x180001660 (_dynamic_initializer_for__SystemSettings--DataModel--WiFiSenseSingleton--s_SingletonInstance__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::WiFiSenseSingleton::WiFiSenseSingleton(
        SystemSettings::DataModel::WiFiSenseSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803710B8 = 0;
  qword_1803710C0 = 0LL;
  word_1803710D8 = 0;
  byte_1803710DA = 0;
  InitializeCriticalSectionEx(&stru_1803710E0, 0, 0);
  dword_180371108 = 0;
  InitializeCriticalSectionEx(&stru_180371110, 0, 0);
  qword_180371138 = 0LL;
  qword_1803710D0 = (__int64)&qword_1803710C8;
  qword_1803710C8 = (__int64)&qword_1803710C8;
  SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance = &SystemSettings::DataModel::WiFiSenseSingleton::`vftable';
  result = &SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance;
  byte_180371140 = 0;
  qword_180371148 = 0LL;
  dword_180371150 = -2147418113;
  ppv = 0LL;
  dword_180371160 = 0;
  byte_180371164 = 0;
  return result;
}
