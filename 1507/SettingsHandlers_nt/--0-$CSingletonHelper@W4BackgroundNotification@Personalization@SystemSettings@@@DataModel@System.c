/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800055B0
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180004960 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180373188 = 0;
  qword_180373190 = 0LL;
  word_1803731A8 = 0;
  byte_1803731AA = 0;
  InitializeCriticalSectionEx(&stru_1803731B0, 0, 0);
  dword_1803731D8 = 0;
  InitializeCriticalSectionEx(&stru_1803731E0, 0, 0);
  qword_180373208 = 0LL;
  qword_1803731A0 = (__int64)&qword_180373198;
  qword_180373198 = (__int64)&qword_180373198;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_180373210 = 0;
  qword_180373218 = 0LL;
  dword_180373220 = -2147418113;
  return result;
}
