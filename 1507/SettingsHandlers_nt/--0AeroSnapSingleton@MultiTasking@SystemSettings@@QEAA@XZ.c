/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180005280
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180001FF0 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180375278 = 0;
  qword_180375280 = 0LL;
  word_180375298 = 0;
  byte_18037529A = 0;
  InitializeCriticalSectionEx(&stru_1803752A0, 0, 0);
  dword_1803752C8 = 0;
  InitializeCriticalSectionEx(&stru_1803752D0, 0, 0);
  qword_1803752F8 = 0LL;
  qword_180375290 = (__int64)&qword_180375288;
  qword_180375288 = (__int64)&qword_180375288;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  byte_180375300 = 0;
  qword_180375308 = 0LL;
  dword_180375310 = -2147418113;
  *(_QWORD *)&stru_180375318.Data1 = 0LL;
  stru_180375318.Data4[0] = 0;
  return result;
}
