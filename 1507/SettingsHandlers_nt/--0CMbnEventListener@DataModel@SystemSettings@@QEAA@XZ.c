/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800085D0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180001710 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180371578 = 0;
  qword_180371580 = 0LL;
  word_180371598 = 0;
  byte_18037159A = 0;
  InitializeCriticalSectionEx(&stru_1803715A0, 0, 0);
  dword_1803715C8 = 0;
  InitializeCriticalSectionEx(&stru_1803715D0, 0, 0);
  qword_1803715F8 = 0LL;
  qword_180371590 = (__int64)&qword_180371588;
  qword_180371588 = (__int64)&qword_180371588;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180371618 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180371620 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_180371600 = 0;
  qword_180371608 = 0LL;
  dword_180371610 = -2147418113;
  qword_180371628 = 0LL;
  qword_180371630 = 0LL;
  return result;
}
