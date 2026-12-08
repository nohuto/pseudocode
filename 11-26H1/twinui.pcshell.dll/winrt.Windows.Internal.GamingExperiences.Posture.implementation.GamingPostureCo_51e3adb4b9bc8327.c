/*
 * XREFs of ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 * Callers:
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 *     ?get_GamingAppAumid@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 *     ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callees:
 *     ??$GamingAppAumidInvalidValue@PEBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61118533@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 *     _anonymous_namespace_::IsGamingHandheldDevice
 */

// Hidden C++ exception states: #wind=3
winrt::hstring *__fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid(
        winrt::hstring *a1)
{
  __int128 *v2; // rcx
  __int64 **v3; // rax
  _QWORD *v4; // rax
  __int128 *v5; // rcx
  __int128 *v6; // rax
  _QWORD *v7; // rax
  __int64 **v9; // rax
  _QWORD *v10; // rax
  __int128 *v11; // rcx
  HSTRING_HEADER v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+48h] [rbp-31h]
  __int128 v14; // [rsp+58h] [rbp-21h] BYREF
  __int64 v15; // [rsp+68h] [rbp-11h]
  unsigned __int64 v16; // [rsp+70h] [rbp-9h]
  _QWORD v17[4]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v18[4]; // [rsp+98h] [rbp+1Fh] BYREF

  v12.Reserved.Reserved1 = a1;
  v15 = 0LL;
  v14 = 0LL;
  v16 = 7LL;
  LOWORD(v14) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl) )
    {
      if ( !anonymous_namespace_::IsGamingHandheldDevice() && !anonymous_namespace_::IsEnterpriseOrProManagedDevice() )
      {
        v3 = (__int64 **)std::wstring::wstring(
                           (__int64)v18,
                           (__int64)L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
        v4 = anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
               v17,
               c_gamingAppAumidValueName,
               v3,
               1,
               1);
        std::wstring::operator=(&v14, (__int64)v4);
        std::wstring::_Tidy_deallocate((__int64)v17);
        if ( v15 )
        {
          v5 = &v14;
          if ( v16 > 7 )
          {
            v5 = (__int128 *)v14;
          }
          if ( (unsigned int)_o__wcsicmp((__int64)v5, (__int64)L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App") )
          {
            v6 = &v14;
            if ( v16 > 7 )
            {
              v6 = (__int128 *)v14;
            }
            v12.Reserved.Reserved1 = v6;
            GamingPostureCoreTelemetryProvider::GamingAppAumidInvalidValue<unsigned short const *>((const WCHAR **)&v12);
            winrt::hstring::hstring((winrt::hstring *)&v12, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
            winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid((const struct winrt::hstring *)&v12);
            goto LABEL_13;
          }
        }
        goto LABEL_17;
      }
    }
    else if ( !anonymous_namespace_::IsGamingHandheldDevice() )
    {
      v9 = (__int64 **)std::wstring::wstring(
                         (__int64)v17,
                         (__int64)L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
      v10 = anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
              v18,
              c_gamingAppAumidValueName,
              v9,
              1,
              1);
      std::wstring::operator=(&v14, (__int64)v10);
      std::wstring::_Tidy_deallocate((__int64)v18);
      if ( v15 )
      {
        v11 = &v14;
        if ( v16 > 7 )
        {
          v11 = (__int128 *)v14;
        }
        if ( (unsigned int)_o__wcsicmp((__int64)v11, (__int64)L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App") )
        {
          winrt::hstring::hstring((winrt::hstring *)&v12, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
          winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid((const struct winrt::hstring *)&v12);
LABEL_13:
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v12);
          winrt::hstring::hstring(a1, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
LABEL_18:
          v2 = &v14;
          goto LABEL_19;
        }
      }
LABEL_17:
      std::wstring::operator std::basic_string_view<unsigned short>(&v14, &v12);
      winrt::hstring::hstring((struct winrt::impl::shared_hstring_header **)a1, &v12);
      goto LABEL_18;
    }
    memset(&v12, 0, sizeof(v12));
    LOWORD(v12.Reserved.Reserved1) = 0;
    v13 = 7LL;
    v7 = anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
           v17,
           c_gamingAppAumidValueName,
           (__int64 **)&v12,
           1,
           0);
    std::wstring::operator=(&v14, (__int64)v7);
    std::wstring::_Tidy_deallocate((__int64)v17);
    goto LABEL_17;
  }
  anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
    v18,
    c_gamingAppAumidValueName,
    (__int64 **)&v14,
    1,
    0);
  std::wstring::operator std::basic_string_view<unsigned short>(v18, &v12);
  winrt::hstring::hstring((struct winrt::impl::shared_hstring_header **)a1, &v12);
  v2 = (__int128 *)v18;
LABEL_19:
  std::wstring::_Tidy_deallocate((__int64)v2);
  return a1;
}
