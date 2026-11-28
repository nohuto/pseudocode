/*
 * XREFs of ??0CConnectionWcmListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180004AD0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x1800016F0 (_dynamic_initializer_for__SystemSettings--DataModel--CConnectionWcmListener--s_connectionListene.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CConnectionWcmListener::CConnectionWcmListener(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  float v1; // xmm2_4
  unsigned __int64 v2; // rcx
  float v3; // xmm1_4
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  void *result; // rax

  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180371368 = 0;
  qword_180371370 = 0LL;
  word_180371388 = 0;
  byte_18037138A = 0;
  InitializeCriticalSectionEx(&stru_180371390, 0, 0);
  dword_1803713B8 = 0;
  InitializeCriticalSectionEx(&stru_1803713C0, 0, 0);
  qword_1803713E8 = 0LL;
  qword_180371380 = (__int64)&qword_180371378;
  qword_180371378 = (__int64)&qword_180371378;
  byte_1803713F0 = 0;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_1803713F8 = 0LL;
  qword_180371408 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_180371410 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  dword_180371400 = -2147418113;
  qword_180371418 = 0LL;
  InitializeCriticalSectionEx(&stru_180371420, 0, 0);
  v1 = FLOAT_38_25;
  v2 = 0LL;
  xmmword_180371480 = 0LL;
  dword_180371460 = LODWORD(FLOAT_0_25);
  qword_180371448 = 0LL;
  qword_180371450 = 0LL;
  dword_180371458 = 17;
  dword_180371478 = 0;
  dword_18037147C = 10;
  dword_18037145C = LODWORD(FLOAT_0_75);
  dword_180371464 = LODWORD(FLOAT_2_25);
  if ( 38.25 >= 9.223372e18 )
  {
    v1 = 38.25 - 9.223372e18;
    if ( (float)(38.25 - 9.223372e18) < 9.223372e18 )
      v2 = 0x8000000000000000uLL;
  }
  v3 = FLOAT_4_25;
  v4 = v2 + (unsigned int)(int)v1;
  v5 = 0LL;
  qword_180371468 = v4;
  if ( 9.223372e18 <= 4.25 )
  {
    v3 = 4.25 - 9.223372e18;
    if ( (float)(4.25 - 9.223372e18) < 9.223372e18 )
      v5 = 0x8000000000000000uLL;
  }
  qword_180371470 = v5 + (unsigned int)(int)v3;
  result = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  if ( (unsigned __int64)qword_180371470 < 0x11 )
    qword_180371470 = 0LL;
  return result;
}
