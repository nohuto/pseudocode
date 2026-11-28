/*
 * XREFs of ??0CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180004190
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_DomainPCRenameSingleton__ @ 0x180001DC0 (SystemSettings--DataModel--_dynamic_initializer_for__g_DomainPCRenameSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::CDomainAndPCRenameSingleton(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374028 = 0;
  qword_180374030 = 0LL;
  word_180374048 = 0;
  byte_18037404A = 0;
  InitializeCriticalSectionEx(&stru_180374050, 0, 0);
  dword_180374078 = 0;
  InitializeCriticalSectionEx(&stru_180374080, 0, 0);
  qword_1803740A8 = 0LL;
  qword_180374040 = (__int64)&qword_180374038;
  qword_180374038 = (__int64)&qword_180374038;
  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  result = &SystemSettings::DataModel::g_DomainPCRenameSingleton;
  byte_1803740B0 = 0;
  qword_1803740B8 = 0LL;
  dword_1803740C0 = -2147418113;
  word_1803740C8 = 0;
  dword_1803740CA = 0;
  qword_1803748F0 = 0LL;
  Buffer = 0;
  word_1803746E4 = 0;
  LOWORD(word_1803742D4[0]) = 0;
  return result;
}
