/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180004E80
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180001C90 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180373618 = 0;
  qword_180373620 = 0LL;
  word_180373638 = 0;
  byte_18037363A = 0;
  InitializeCriticalSectionEx(&stru_180373640, 0, 0);
  dword_180373668 = 0;
  InitializeCriticalSectionEx(&stru_180373670, 0, 0);
  qword_180373698 = 0LL;
  qword_180373630 = (__int64)&qword_180373628;
  qword_180373628 = (__int64)&qword_180373628;
  byte_1803736A0 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  qword_1803736A8 = 0LL;
  dword_1803736B0 = -2147418113;
  byte_1803736B8 = 0;
  xmmword_1803736C0 = 0LL;
  xmmword_1803736D0 = 0LL;
  xmmword_1803736E0 = 0LL;
  xmmword_1803736F0 = 0LL;
  xmmword_180373700 = 0LL;
  xmmword_180373710 = 0LL;
  return result;
}
