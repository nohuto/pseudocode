/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x180003B80
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x1800019B0 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803721C8 = 0;
  qword_1803721D0 = 0LL;
  word_1803721E8 = 0;
  byte_1803721EA = 0;
  InitializeCriticalSectionEx(&stru_1803721F0, 0, 0);
  dword_180372218 = 0;
  InitializeCriticalSectionEx(&stru_180372220, 0, 0);
  qword_180372248 = 0LL;
  qword_1803721E0 = (__int64)&qword_1803721D8;
  qword_1803721D8 = (__int64)&qword_1803721D8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  result = &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
  byte_180372250 = 0;
  qword_180372258 = 0LL;
  dword_180372260 = -2147418113;
  byte_180372268 = 0;
  return result;
}
