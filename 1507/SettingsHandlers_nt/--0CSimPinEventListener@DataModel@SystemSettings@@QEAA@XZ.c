/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180004380
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180001730 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180371498 = 0;
  qword_1803714A0 = 0LL;
  word_1803714B8 = 0;
  byte_1803714BA = 0;
  InitializeCriticalSectionEx(&stru_1803714C0, 0, 0);
  dword_1803714E8 = 0;
  InitializeCriticalSectionEx(&stru_1803714F0, 0, 0);
  qword_180371518 = 0LL;
  qword_1803714B0 = (__int64)&qword_1803714A8;
  qword_1803714A8 = (__int64)&qword_1803714A8;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_180371538 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_180371540 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_180371520 = 0;
  qword_180371528 = 0LL;
  dword_180371530 = -2147418113;
  qword_180371548 = 0LL;
  xmmword_180371550 = 0LL;
  return result;
}
