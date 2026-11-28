/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800038C0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x1800016D0 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180371228 = 0;
  qword_180371230 = 0LL;
  word_180371248 = 0;
  byte_18037124A = 0;
  InitializeCriticalSectionEx(&stru_180371250, 0, 0);
  dword_180371278 = 0;
  InitializeCriticalSectionEx(&stru_180371280, 0, 0);
  qword_1803712A8 = 0LL;
  qword_180371240 = (__int64)&qword_180371238;
  qword_180371238 = (__int64)&qword_180371238;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  byte_1803712B0 = 0;
  qword_1803712B8 = 0LL;
  dword_1803712C0 = -2147418113;
  byte_1803712C8 = 0;
  qword_1803712D0 = 0LL;
  qword_1803712D8 = 0LL;
  qword_1803712E0 = 0LL;
  dword_1803712E8 = 0;
  byte_1803712EC = 0;
  dword_1803712F0 = 0;
  word_1803712F4 = 0;
  qword_1803712F8 = 0LL;
  qword_180371300 = 0LL;
  qword_180371308 = 0LL;
  qword_180371310 = 0LL;
  qword_180371318 = 0LL;
  dword_180371320 = 0;
  qword_180371328 = 0LL;
  qword_180371330 = 0LL;
  qword_180371338 = 0LL;
  xmmword_180371340 = 0LL;
  qword_180371350 = 0LL;
  return result;
}
