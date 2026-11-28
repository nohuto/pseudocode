/*
 * XREFs of ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800E1958
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E1130 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800E089C (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 *     ?DisableLanguageSync@CSyncSettingsHelper@SpeechPrivacy@SystemSettings@@SAJXZ @ 0x1800E0BC8 (-DisableLanguageSync@CSyncSettingsHelper@SpeechPrivacy@SystemSettings@@SAJXZ.c)
 *     ?SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z @ 0x1800E17A4 (-SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z.c)
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800E18A4 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 *     ?_IsHandWritingPersonalizationGroupPolicyConfigured@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CA_NPEAUHKEY__@@@Z @ 0x1800E1A2C (-_IsHandWritingPersonalizationGroupPolicyConfigured@CTypingAutoLearningHelper@SpeechPrivacy@Syst.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        char a2)
{
  int v3; // ebx
  ContactHarvesterDs *v4; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(&v6);
  if ( v3 >= 0 )
  {
    byte_180372268 = a2;
    if ( !a2 )
      v3 = SystemSettings::SpeechPrivacy::CSyncSettingsHelper::DisableLanguageSync();
    if ( v3 >= 0 )
    {
      if ( !IsOS(0x1Du)
        && !SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_IsHandWritingPersonalizationGroupPolicyConfigured(HKEY_CURRENT_USER)
        && !SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_IsHandWritingPersonalizationGroupPolicyConfigured(HKEY_LOCAL_MACHINE) )
      {
        v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(a2);
      }
      if ( v3 >= 0 )
      {
        LOBYTE(v4) = a2;
        return (unsigned int)ContactHarvesterDs::SetContactHarvesterEnabled(v4);
      }
    }
  }
  return (unsigned int)v3;
}
