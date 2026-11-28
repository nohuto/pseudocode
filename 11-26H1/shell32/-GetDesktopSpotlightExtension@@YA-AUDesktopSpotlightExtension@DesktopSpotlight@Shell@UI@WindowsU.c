/*
 * XREFs of ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1801FF608
 * Callers:
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18027A5D4 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x1804FBA84 (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1804FBF08 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804FCCA4 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1804FCD04 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804FCD64 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800F3358 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801801BC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??R_lambda_7b7c9298bfeaa6f21443744179c3c395_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x1801E9CE8 (--R_lambda_7b7c9298bfeaa6f21443744179c3c395_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@Ap.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z @ 0x18028FDC0 (--$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void (__fastcall ****__fastcall GetDesktopSpotlightExtension(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *)))(_QWORD, __int64 *, __int64 *)
{
  __int64 v2; // rcx
  char v3; // bl
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rbx
  char v5; // si
  unsigned int v6; // eax
  char v7; // si
  __int64 v9; // [rsp+20h] [rbp-69h] BYREF
  int v10; // [rsp+28h] [rbp-61h]
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+38h] [rbp-51h] BYREF
  __int128 v13; // [rsp+40h] [rbp-49h]
  void (__fastcall ****v14)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-31h]
  _BYTE v15[32]; // [rsp+60h] [rbp-29h] BYREF
  void (__fastcall ***v16[2])(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp-9h] BYREF
  _QWORD v17[2]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v14 = a1;
  v10 = 0;
  v17[0] = L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v17[1] = 62LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, (__int64)v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v12, L"com.microsoft.windows.extension.desktopspotlight");
  v16[0] = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))&v12;
  v16[1] = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v15;
  v17[0] = &qword_1807285A8;
  _InterlockedIncrement64(&qword_1807285A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    _lambda_7b7c9298bfeaa6f21443744179c3c395_::operator()(
      v16,
      (__int64)&v11,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
    _InterlockedDecrement64(&qword_1807285A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807285A8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_7b7c9298bfeaa6f21443744179c3c395_ &>(
      v2,
      &v11,
      v16);
  }
  v10 = 6;
  v16[0] = 0LL;
  v3 = winrt::Windows::Foundation::operator==(&v11, v16);
  if ( v16[0] )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)v16);
  if ( v3 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      (const char *)0x80004005LL,
      v9);
  v4 = v11;
  v16[0] = 0LL;
  if ( v11 )
    (**v11)(
      v11,
      (__int64 *)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
      (__int64 *)v16);
  v9 = 0LL;
  v5 = winrt::Windows::Foundation::operator==(v16, &v9);
  if ( v9 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v9);
  if ( v5 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      (const char *)0x80004005LL,
      v9);
  v17[0] = 0LL;
  v12 = 0;
  v13 = 0LL;
  v6 = (*((__int64 (__fastcall **)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), _QWORD *))*v16[0] + 6))(
         v16[0],
         v17);
  winrt::check_hresult(&v9, v6, &v12);
  *a1 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v17[0];
  v10 = 15;
  v9 = 0LL;
  v7 = winrt::Windows::Foundation::operator==(a1, &v9);
  if ( v9 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v9);
  if ( v7 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      (const char *)0x80004005LL,
      v9);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v16);
  if ( v4 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v11);
  return a1;
}
