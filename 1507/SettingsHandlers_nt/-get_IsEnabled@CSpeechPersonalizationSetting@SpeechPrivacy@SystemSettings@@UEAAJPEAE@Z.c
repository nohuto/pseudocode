/*
 * XREFs of ?get_IsEnabled@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_IsEnabled(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        bool *a2)
{
  *a2 = byte_180372269 == 0;
  return 0LL;
}
