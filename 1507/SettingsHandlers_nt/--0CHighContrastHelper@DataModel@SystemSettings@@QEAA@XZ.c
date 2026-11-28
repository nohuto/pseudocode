/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180004460
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800012C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  qword_1803700C0 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  dword_1803700C8 = 0;
  hEvent = 0LL;
  word_1803700E8 = 0;
  byte_1803700EA = 0;
  InitializeCriticalSectionEx(&stru_1803700F0, 0, 0);
  dword_180370118 = 0;
  InitializeCriticalSectionEx(&stru_180370120, 0, 0);
  pHandles = 0LL;
  qword_1803700E0 = (__int64)&qword_1803700D8;
  qword_1803700D8 = (__int64)&qword_1803700D8;
  byte_180370150 = 0;
  qword_180370178 = (__int64)&qword_180370170;
  qword_180370170 = (__int64)&qword_180370170;
  qword_1803700C0 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180370168 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_180370158 = 0LL;
  dword_180370160 = -2147418113;
  qword_180370180 = 0LL;
  dword_180370188 = 0;
  xmmword_180370190 = 0LL;
  qword_1803701A0 = 0LL;
  qword_1803701A8 = 0LL;
  qword_1803701B0 = 0LL;
  qword_1803701B8 = 0LL;
  qword_1803701C0 = 0LL;
  qword_1803701C8 = 0LL;
  qword_1803701D0 = 0LL;
  qword_1803701D8 = 0LL;
  InitializeSRWLock(&stru_1803701E0);
  return &qword_1803700C0;
}
