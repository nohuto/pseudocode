/*
 * XREFs of ?InitUserConfig@Theming@@YAXXZ
 * Callers:
 *     ?HandlePackageServicing@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dcb5be991d2862ede33e1b093bd23459___::Run
 *     wistd::__function::__func__lambda_bf3a05332e284c078092dab55d26056a__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$call@AEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@?$factory_cache_entry@UPackageManager@Deployment@Management@WindowsUdk@winrt@@UIPackageManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?ReportImpressionAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider@UIIrisServiceProvider@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIrisCreative@Iris@Services@WindowsUdk@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVSTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVSUSSHTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetBackgroundsRedirectionPath@Theming@@YAXPEBG@Z
 *     ?SetRegValueAndLog@dynamic_config@@YAXPEAUHKEY__@@PEBGK1PEBE_K_N@Z
 *     ?SetSoundRedirectionPath@Theming@@YAXPEBG@Z
 *     ?SetStartupSoundDefaultKey@Theming@@YAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall Theming::InitUserConfig(Theming *this, __int64 a2, __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  const wchar_t *v5; // r10
  size_t v6; // rdx
  const WCHAR *v7; // rax
  BYTE *v8; // rax
  const unsigned __int16 *v9; // rdx
  UINT WindowsDirectoryW; // eax
  UINT v11; // ebx
  WCHAR *v12; // rcx
  unsigned __int64 v13; // rax
  void *v14; // rcx
  const unsigned __int16 *v15; // rdx
  BYTE *v16; // rcx
  __int64 v17; // r8
  __int64 *v18; // rcx
  __int64 v19; // rax
  const wchar_t *v20; // r10
  size_t v21; // rdx
  const WCHAR *v22; // rax
  BYTE *v23; // rax
  const unsigned __int16 *v24; // rdx
  __int64 v25; // r8
  Theming *v26; // rcx
  volatile signed __int32 *v27; // [rsp+48h] [rbp-9h] BYREF
  int **v28; // [rsp+50h] [rbp-1h] BYREF
  int *v29; // [rsp+58h] [rbp+7h] BYREF
  int v30; // [rsp+60h] [rbp+Fh] BYREF
  int v31; // [rsp+64h] [rbp+13h]
  const wchar_t *v32; // [rsp+70h] [rbp+1Fh]
  __int64 *v33; // [rsp+78h] [rbp+27h]
  LPWSTR lpBuffer[2]; // [rsp+80h] [rbp+2Fh] BYREF
  __int128 v35; // [rsp+90h] [rbp+3Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVSTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HVSTest>::GetImpl'::`2'::impl,
    1u,
    a3);
  v30 = 1;
  v31 = 17;
  v32 = L"CustomThemeSounds";
  v29 = &v30;
  v28 = &v29;
  v33 = &qword_180930648;
  _InterlockedIncrement64(&qword_180930648);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider>::ReportImpressionAsync(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>,
      &v27,
      (__int64 *)&v29);
    _InterlockedDecrement64(&qword_180930648);
  }
  else
  {
    _InterlockedDecrement64(&qword_180930648);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::call<_lambda_720477a61d445079ad03f3ff7eed504d_ &>(
      v3,
      &v27,
      (__int64 **)&v28);
  }
  v4 = std::_WChar_traits<wchar_t>::length((__int64)&pvData);
  if ( v27 )
  {
    v5 = (const wchar_t *)*((_QWORD *)v27 + 2);
    v6 = *((unsigned int *)v27 + 1);
  }
  else
  {
    v5 = &pvData;
    v6 = 0LL;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(v5, v6, &pvData, v4)
    || (v7 = winrt::hstring::c_str((winrt::hstring *)&v27), !PathFileExistsW(v7)) )
  {
    WindowsDirectoryW = GetWindowsDirectoryW(0LL, 0);
    v11 = WindowsDirectoryW;
    if ( WindowsDirectoryW )
    {
      *(_OWORD *)lpBuffer = 0LL;
      v35 = 0LL;
      std::wstring::_Construct<0,unsigned short>((__int64)lpBuffer, 0, WindowsDirectoryW - 1);
      v12 = (WCHAR *)lpBuffer;
      if ( *((_QWORD *)&v35 + 1) > 7uLL )
      {
        v12 = lpBuffer[0];
      }
      if ( GetWindowsDirectoryW(v12, v11) )
      {
        v13 = std::_WChar_traits<wchar_t>::length((__int64)L"\\media");
        std::wstring::append(lpBuffer, v14, v13);
        v16 = (BYTE *)lpBuffer;
        if ( *((_QWORD *)&v35 + 1) > 7uLL )
        {
          v16 = (BYTE *)lpBuffer[0];
        }
        Theming::SetSoundRedirectionPath(v16, v15);
      }
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
    }
  }
  else
  {
    v8 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)&v27);
    Theming::SetSoundRedirectionPath(v8, v9);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
    1u,
    v17);
  v30 = 1;
  v31 = 22;
  v32 = L"CustomThemeBackgrounds";
  v29 = &v30;
  v28 = &v29;
  v33 = &qword_180930648;
  _InterlockedIncrement64(&qword_180930648);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider>::ReportImpressionAsync(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>,
      &v27,
      (__int64 *)&v29);
    _InterlockedDecrement64(&qword_180930648);
  }
  else
  {
    _InterlockedDecrement64(&qword_180930648);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::call<_lambda_720477a61d445079ad03f3ff7eed504d_ &>(
      v18,
      &v27,
      (__int64 **)&v28);
  }
  v19 = std::_WChar_traits<wchar_t>::length((__int64)&pvData);
  if ( v27 )
  {
    v20 = (const wchar_t *)*((_QWORD *)v27 + 2);
    v21 = *((unsigned int *)v27 + 1);
  }
  else
  {
    v20 = &pvData;
    v21 = 0LL;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(v20, v21, &pvData, v19)
    || (v22 = winrt::hstring::c_str((winrt::hstring *)&v27), !PathFileExistsW(v22)) )
  {
    dynamic_config::SetRegValueAndLog(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\EditionOverrides",
      1u,
      L"packagebase2",
      0LL,
      0,
      1);
  }
  else
  {
    v23 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)&v27);
    Theming::SetBackgroundsRedirectionPath(v23, v24);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVSUSSHTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HVSUSSHTest>::GetImpl'::`2'::impl,
    1u,
    v25);
  LOBYTE(v26) = 1;
  Theming::SetStartupSoundDefaultKey(v26);
}
