/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180004960
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180001C50 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800055B0 (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>(this);
  qword_180373460 = 7LL;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_180373480 = 7LL;
  qword_180373228 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  dword_180373438 = 0;
  byte_18037343C = 0;
  qword_180373440 = 0LL;
  qword_180373458 = 0LL;
  word_180373448 = 0;
  qword_180373478 = 0LL;
  word_180373468 = 0;
  qword_180373498 = 0LL;
  word_180373488 = 0;
  qword_1803734B8 = 0LL;
  word_1803734A8 = 0;
  qword_1803734D8 = 0LL;
  word_1803734C8 = 0;
  qword_1803734F8 = 0LL;
  word_1803734E8 = 0;
  qword_180373518 = 0LL;
  word_180373508 = 0;
  qword_180373538 = 0LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_1803734A0 = 7LL;
  qword_1803734C0 = 7LL;
  qword_1803734E0 = 7LL;
  qword_180373500 = 7LL;
  qword_180373520 = 7LL;
  xmmword_180373540 = 0LL;
  return result;
}
