/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180008840
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180001C70 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  dword_180373558 = 0;
  qword_180373560 = 0LL;
  word_180373578 = 0;
  byte_18037357A = 0;
  InitializeCriticalSectionEx(&stru_180373580, 0, 0);
  dword_1803735A8 = 0;
  InitializeCriticalSectionEx(&stru_1803735B0, 0, 0);
  qword_1803735D8 = 0LL;
  qword_180373570 = (__int64)&qword_180373568;
  qword_180373568 = (__int64)&qword_180373568;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_1803735E0 = 0;
  qword_1803735E8 = 0LL;
  dword_1803735F0 = -2147418113;
  qword_1803735F8 = 0LL;
  return result;
}
