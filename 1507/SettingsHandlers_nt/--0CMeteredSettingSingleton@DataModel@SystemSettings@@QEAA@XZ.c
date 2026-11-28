/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800086B0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180001D40 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  dword_180373D08 = 0;
  qword_180373D10 = 0LL;
  word_180373D28 = 0;
  byte_180373D2A = 0;
  InitializeCriticalSectionEx(&stru_180373D30, 0, 0);
  dword_180373D58 = 0;
  InitializeCriticalSectionEx(&stru_180373D60, 0, 0);
  qword_180373D88 = 0LL;
  qword_180373D20 = (__int64)&qword_180373D18;
  qword_180373D18 = (__int64)&qword_180373D18;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_180373D90 = 0;
  qword_180373D98 = 0LL;
  dword_180373DA0 = -2147418113;
  qword_180373DA8 = 0LL;
  dword_180373DB0 = 0;
  byte_180373DB4 = 0;
  return result;
}
