/*
 * XREFs of ??0CDisplayDataSingleton@@QEAA@XZ @ 0x180007F10
 * Callers:
 *     _dynamic_initializer_for__g_DisplayDataSingleton__ @ 0x180001770 (_dynamic_initializer_for__g_DisplayDataSingleton__.c)
 * Callees:
 *     <none>
 */

CDisplayDataSingleton *__fastcall CDisplayDataSingleton::CDisplayDataSingleton(CDisplayDataSingleton *this)
{
  CDisplayDataSingleton *result; // rax

  g_DisplayDataSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180371648 = 0;
  qword_180371650 = 0LL;
  word_180371668 = 0;
  byte_18037166A = 0;
  InitializeCriticalSectionEx(&stru_180371670, 0, 0);
  dword_180371698 = 0;
  InitializeCriticalSectionEx(&stru_1803716A0, 0, 0);
  qword_1803716C8 = 0LL;
  qword_180371660 = (__int64)&qword_180371658;
  qword_180371658 = (__int64)&qword_180371658;
  byte_1803716D0 = 0;
  qword_1803716F8 = (__int64)&qword_1803716F0;
  qword_1803716F0 = (__int64)&qword_1803716F0;
  g_DisplayDataSingleton = &CDisplayDataSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum NotifyType>'};
  qword_1803716E8 = (__int64)&CDisplayDataSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1803716D8 = 0LL;
  dword_1803716E0 = -2147418113;
  qword_180371700 = 0LL;
  qword_180371708 = 0LL;
  InitializeCriticalSectionEx(&stru_180371710, 0, 0);
  result = (CDisplayDataSingleton *)&g_DisplayDataSingleton;
  word_180371738 = 0;
  dword_18037173C = 0;
  byte_180371740 = 0;
  dword_180371744 = 0;
  word_180371748 = 0;
  byte_18037174A = 0;
  word_180371750 = 0;
  qword_180371758 = 0LL;
  qword_180371760 = 0LL;
  qword_180371768 = 0LL;
  qword_180371770 = 0LL;
  qword_180371778 = 0LL;
  qword_180371780 = 0LL;
  qword_180371788 = 0LL;
  dword_180371790 = 0;
  byte_180371794 = 0;
  qword_180371798 = 0LL;
  return result;
}
