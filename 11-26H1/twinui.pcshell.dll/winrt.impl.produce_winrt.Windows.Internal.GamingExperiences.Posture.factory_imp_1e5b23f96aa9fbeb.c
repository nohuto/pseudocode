/*
 * XREFs of ?ExitGamingPosture@?$produce@UGamingPostureHelper@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureHelperStatics@34567@@impl@winrt@@UEAAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetGamingPostureFromBroker@GamingPostureHelper@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAX_NW4GamingPostureEntryPoint@34567@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureHelperStatics>::ExitGamingPosture(
        __int64 a1,
        unsigned int a2)
{
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureHelper::SetGamingPostureFromBroker(
    0,
    a2);
  return 0LL;
}
