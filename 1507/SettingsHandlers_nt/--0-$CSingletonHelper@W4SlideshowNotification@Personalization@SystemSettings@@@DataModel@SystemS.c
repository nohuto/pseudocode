/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180005650
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180004820 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180373728 = 0;
  qword_180373730 = 0LL;
  word_180373748 = 0;
  byte_18037374A = 0;
  InitializeCriticalSectionEx(&stru_180373750, 0, 0);
  dword_180373778 = 0;
  InitializeCriticalSectionEx(&stru_180373780, 0, 0);
  qword_1803737A8 = 0LL;
  qword_180373740 = (__int64)&qword_180373738;
  qword_180373738 = (__int64)&qword_180373738;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_1803737B0 = 0;
  qword_1803737B8 = 0LL;
  dword_1803737C0 = -2147418113;
  return result;
}
