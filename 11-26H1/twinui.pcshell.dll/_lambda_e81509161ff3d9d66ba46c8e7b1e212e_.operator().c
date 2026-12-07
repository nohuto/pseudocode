/*
 * XREFs of _lambda_e81509161ff3d9d66ba46c8e7b1e212e_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e81509161ff3d9d66ba46c8e7b1e212e__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??$DashboardInteracted@Uguid@winrt@@IAEB_NPEBGPEBGAEAY0L@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEB_N$$QEAPEBG3AEAY0L@$$CBGAEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?StartSwipe@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBUPoint@Foundation@Windows@3@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 *     _anonymous_namespace_::DashboardExtensionVersion::operator_
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_e81509161ff3d9d66ba46c8e7b1e212e_::operator()(__int64 a1, IUnknown **a2)
{
  HRESULT v4; // eax
  const WCHAR *v5; // rbx
  __int64 AvailableDashboardExtensionVersion_0; // rax
  __int64 *DashboardAppExtension; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  const WCHAR *v10; // rax
  int v11; // eax
  HRESULT v12; // eax
  int v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v15; // [rsp+48h] [rbp-B8h] BYREF
  void *v16[7]; // [rsp+50h] [rbp-B0h] BYREF
  char v17; // [rsp+88h] [rbp-78h]
  const WCHAR *v18; // [rsp+90h] [rbp-70h] BYREF
  int v19[2]; // [rsp+98h] [rbp-68h] BYREF
  IUnknown **v20; // [rsp+A0h] [rbp-60h]
  _BYTE v21[64]; // [rsp+A8h] [rbp-58h] BYREF
  GUID pguid; // [rsp+E8h] [rbp-18h] BYREF
  GUID v23; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v24[4]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v20 = a2;
  pguid = 0LL;
  v4 = CoCreateGuid(&pguid);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1168LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = &pvData;
  std::wstring::wstring((__int64)v24, (__int64)&pvData);
  v17 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                              *(_QWORD *)a1,
                              &v14);
    AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(
                                             (__int64)v21,
                                             (volatile signed __int32 *)DashboardAppExtension);
  }
  else
  {
    AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)v21);
  }
  if ( *(_BYTE *)(AvailableDashboardExtensionVersion_0 + 56) )
  {
    if ( v17 )
    {
      anonymous_namespace_::DashboardExtensionVersion::operator_(
        (__int64)v16,
        (_QWORD *)AvailableDashboardExtensionVersion_0);
    }
    else
    {
      anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0(
        v16,
        (__int64 *)AvailableDashboardExtensionVersion_0);
      v17 = 1;
    }
  }
  else if ( v17 )
  {
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v16);
    v17 = 0;
  }
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v21);
  if ( v17 )
  {
    v8 = std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)v16);
    v5 = (const WCHAR *)(v8 + 24);
    if ( *(_QWORD *)(v8 + 48) > 7uLL )
    {
      v5 = *(const WCHAR **)v5;
    }
  }
  v18 = v5;
  v9 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) > 7uLL )
  {
    v9 = (_QWORD *)*v9;
  }
  *(_QWORD *)v19 = v9;
  v10 = (const WCHAR *)v24;
  if ( v24[3] > 7uLL )
  {
    v10 = (const WCHAR *)v24[0];
  }
  v15 = v10;
  LODWORD(v14) = 3;
  v23 = pguid;
  DashboardManagerTelemetry::DashboardInteracted<winrt::guid,unsigned int,bool const &,unsigned short const *,unsigned short const *,unsigned short const (&)[11],unsigned short const * &>(
    (__int128 *)&v23,
    (int *)&v14,
    (_BYTE *)(a1 + 48),
    &v15,
    (const WCHAR **)v19,
    v13,
    &v18);
  v11 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1183LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v11);
  }
  v12 = CoAllowSetForegroundWindow(*a2, 0LL);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1184LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v12);
  }
  *(float *)&v14 = (float)*(int *)(a1 + 8);
  *((float *)&v14 + 1) = (float)*(int *)(a1 + 12);
  v23 = pguid;
  winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::StartSwipe(
    (__int64 **)a2,
    (__int128 *)&v23,
    (unsigned int *)&v14);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*(_QWORD *)a1 + 152LL), (__int64 *)a2);
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
}
