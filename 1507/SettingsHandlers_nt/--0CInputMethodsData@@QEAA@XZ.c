/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x180002220
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x180001C30 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180373068 = 0;
  qword_180373070 = 0LL;
  word_180373088 = 0;
  byte_18037308A = 0;
  InitializeCriticalSectionEx(&stru_180373090, 0, 0);
  dword_1803730B8 = 0;
  InitializeCriticalSectionEx(&stru_1803730C0, 0, 0);
  qword_1803730E8 = 0LL;
  qword_180373080 = (__int64)&qword_180373078;
  qword_180373078 = (__int64)&qword_180373078;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_1803730F0 = 0;
  qword_1803730F8 = 0LL;
  dword_180373100 = -2147418113;
  lpString1 = 0LL;
  qword_180373110 = 0LL;
  qword_180373118 = 0LL;
  *(_OWORD *)&xmmword_180373120 = 0LL;
  qword_180373130 = 0LL;
  qword_180373138 = 0LL;
  qword_180373140 = 0LL;
  qword_180373148 = 0LL;
  qword_180373150 = 0LL;
  qword_180373158 = 0LL;
  *(_QWORD *)&qword_180373160 = 0LL;
  qword_180373168 = 0LL;
  qword_180373170 = 0LL;
  return result;
}
