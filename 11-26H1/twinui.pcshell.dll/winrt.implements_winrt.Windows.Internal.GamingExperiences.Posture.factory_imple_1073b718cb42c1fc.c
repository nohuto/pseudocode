/*
 * XREFs of ?find_interface@?$implements@UGamingPostureHelper@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@UIGamingPostureHelperStatics@34567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureHelperStatics>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory> && a2[1] == 0x46000000000000C0LL )
  {
    v2 = a1 + 16;
  }
  else
  {
    if ( *a2 != winrt::impl::guid_v<winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureHelperStatics>
      || a2[1] != 0x80829F543A10C498uLL )
    {
      return 0LL;
    }
    v2 = a1 + 24;
  }
  return v2 & -(__int64)(a1 != 0);
}
