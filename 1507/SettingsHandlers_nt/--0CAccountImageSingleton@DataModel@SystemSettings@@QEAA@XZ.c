/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180008900
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180001F50 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  dword_180374D88 = 0;
  qword_180374D90 = 0LL;
  word_180374DA8 = 0;
  byte_180374DAA = 0;
  InitializeCriticalSectionEx(&stru_180374DB0, 0, 0);
  dword_180374DD8 = 0;
  InitializeCriticalSectionEx(&stru_180374DE0, 0, 0);
  qword_180374E08 = 0LL;
  qword_180374DA0 = (__int64)&qword_180374D98;
  qword_180374D98 = (__int64)&qword_180374D98;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_180374E10 = 0;
  qword_180374E18 = 0LL;
  dword_180374E20 = -2147418113;
  return result;
}
