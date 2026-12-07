/*
 * XREFs of ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 * Callers:
 *     ?OnMessage@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJI_K_J@Z
 * Callees:
 *     ??$DashboardInteracted@AEAU_GUID@@IAEA_NAEAY00$$CBGPEBGAEAY0BK@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEA_NAEAY00$$CBG$$QEAPEBGAEAY0BK@$$CBGAEAPEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?ToggleDashboardVisibilityAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uguid@6@W4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 *     _anonymous_namespace_::DashboardExtensionVersion::operator_
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibility(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 *v3; // rsi
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v4; // rdi
  __int64 result; // rax
  HRESULT v6; // eax
  const char *v7; // r9
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // rax
  __int64 AvailableDashboardExtensionVersion_0; // rax
  __int64 *v11; // rax
  __int64 v12; // r9
  const WCHAR *v13; // rax
  __int128 *v14; // rax
  __int64 v15; // r9
  int v16; // [rsp+28h] [rbp-100h]
  char v17[8]; // [rsp+40h] [rbp-E8h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v18; // [rsp+48h] [rbp-E0h] BYREF
  void *v19[7]; // [rsp+50h] [rbp-D8h] BYREF
  char v20; // [rsp+88h] [rbp-A0h]
  __int128 v21; // [rsp+90h] [rbp-98h] BYREF
  GUID pguid; // [rsp+A0h] [rbp-88h] BYREF
  _OWORD v23[4]; // [rsp+B0h] [rbp-78h] BYREF
  __int128 v24; // [rsp+F0h] [rbp-38h] BYREF
  __m128i si128; // [rsp+100h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v3 = a3;
  v4 = (winrt::Windows::Internal::Shell::implementation::DashboardManager *)a1;
  v18 = (winrt::Windows::Internal::Shell::implementation::DashboardManager *)a1;
  result = IsGamingFullScreenExperienceActive(a1);
  if ( !(_DWORD)result )
  {
    pguid = 0LL;
    v6 = CoCreateGuid(&pguid);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1780LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    try
    {
      v17[0] = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible(v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6FB,
        (unsigned int)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        v7);
      v3 = a3;
      v4 = v18;
    }
    v24 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                (__int64)v4,
                                (__int64 *)&v18);
      DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(
                                 (void **)v23,
                                 (__int64 **)DashboardAppExtension);
      std::wstring::operator=(&v24, (__int64)DashboardPackageName_0);
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    else
    {
      anonymous_namespace_::TryGetDashboardPackageName(&v24);
    }
    v20 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      v11 = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
              (__int64)v4,
              (__int64 *)&v18);
      AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(
                                               (__int64)v23,
                                               (volatile signed __int32 *)v11);
    }
    else
    {
      AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)v23);
    }
    if ( *(_BYTE *)(AvailableDashboardExtensionVersion_0 + 56) )
    {
      if ( v20 )
      {
        anonymous_namespace_::DashboardExtensionVersion::operator_(
          (__int64)v19,
          (_QWORD *)AvailableDashboardExtensionVersion_0);
      }
      else
      {
        anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0(
          v19,
          (__int64 *)AvailableDashboardExtensionVersion_0);
        v20 = 1;
      }
    }
    else if ( v20 )
    {
      anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v19);
      v20 = 0;
    }
    std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v23);
    if ( v20 )
    {
      v13 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)v19) + 24);
      if ( *((_QWORD *)v13 + 3) > 7uLL )
      {
        v13 = *(const WCHAR **)v13;
      }
    }
    else
    {
      v13 = &pvData;
    }
    *(_QWORD *)&v21 = v13;
    v14 = &v24;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v14 = (__int128 *)v24;
    }
    *(_QWORD *)&v23[0] = v14;
    LODWORD(v18) = 1;
    DashboardManagerTelemetry::DashboardInteracted<_GUID &,unsigned int,bool &,unsigned short const (&)[1],unsigned short const *,unsigned short const (&)[26],unsigned short const * &>(
      (__int128 *)&pguid,
      (int *)&v18,
      v17,
      v12,
      (const WCHAR **)v23,
      v16,
      (const WCHAR **)&v21);
    v23[0] = pguid;
    v21 = *v3;
    winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync(
      (__int64)v4,
      v17,
      v23,
      v15,
      &v21);
    std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v19);
    return std::wstring::_Tidy_deallocate((__int64)&v24);
  }
  return result;
}
