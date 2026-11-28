/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180004820
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180001CB0 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180005650 (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>(this);
  qword_180373A00 = 7LL;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_180373A20 = 7LL;
  qword_1803737C8 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_180373AD8 = (__int128)GUID_NULL;
  LODWORD(dword_1803739D8) = 0;
  byte_1803739DC = 0;
  qword_1803739E0 = 0LL;
  qword_1803739F8 = 0LL;
  word_1803739E8 = 0;
  qword_180373A18 = 0LL;
  word_180373A08 = 0;
  qword_180373A38 = 0LL;
  word_180373A28 = 0;
  qword_180373A58 = 0LL;
  word_180373A48 = 0;
  qword_180373A78 = 0LL;
  word_180373A68 = 0;
  qword_180373A98 = 0LL;
  word_180373A88 = 0;
  qword_180373AB8 = 0LL;
  word_180373AA8 = 0;
  byte_180373AD4 = 0;
  qword_180373AE8 = 0LL;
  qword_180373B10 = 0LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_180373A40 = 7LL;
  qword_180373A60 = 7LL;
  qword_180373A80 = 7LL;
  qword_180373AA0 = 7LL;
  qword_180373AC0 = 7LL;
  dword_180373AD0 = 1;
  xmmword_180373AF0 = 0LL;
  xmmword_180373B00 = 0LL;
  return result;
}
