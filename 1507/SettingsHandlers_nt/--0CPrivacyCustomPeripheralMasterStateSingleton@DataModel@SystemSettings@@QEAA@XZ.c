/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800089B0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180001820 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  dword_1803717C8 = 0;
  qword_1803717D0 = 0LL;
  word_1803717E8 = 0;
  byte_1803717EA = 0;
  InitializeCriticalSectionEx(&stru_1803717F0, 0, 0);
  dword_180371818 = 0;
  InitializeCriticalSectionEx(&stru_180371820, 0, 0);
  qword_180371848 = 0LL;
  qword_1803717E0 = (__int64)&qword_1803717D8;
  qword_1803717D8 = (__int64)&qword_1803717D8;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_180371850 = 0;
  qword_180371858 = 0LL;
  dword_180371860 = -2147418113;
  return result;
}
