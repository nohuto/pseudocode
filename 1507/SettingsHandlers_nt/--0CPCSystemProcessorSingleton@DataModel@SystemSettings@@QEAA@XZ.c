/*
 * XREFs of ??0CPCSystemProcessorSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180004270
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PCSystemProcessorSingleton__ @ 0x180001E00 (SystemSettings--DataModel--_dynamic_initializer_for__g_PCSystemProcessorSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::CPCSystemProcessorSingleton(
        SystemSettings::DataModel::CPCSystemProcessorSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374908 = 0;
  qword_180374910 = 0LL;
  word_180374928 = 0;
  byte_18037492A = 0;
  InitializeCriticalSectionEx(&stru_180374930, 0, 0);
  dword_180374958 = 0;
  InitializeCriticalSectionEx(&stru_180374960, 0, 0);
  qword_180374988 = 0LL;
  qword_180374920 = (__int64)&qword_180374918;
  qword_180374918 = (__int64)&qword_180374918;
  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::DataModel::CPCSystemProcessorSingleton::`vftable';
  result = &SystemSettings::DataModel::g_PCSystemProcessorSingleton;
  byte_180374990 = 0;
  qword_180374998 = 0LL;
  dword_1803749A0 = -2147418113;
  *(_OWORD *)&xmmword_1803749B0 = 0LL;
  dword_1803749A8 = 1;
  dword_180374908 = 2;
  return result;
}
