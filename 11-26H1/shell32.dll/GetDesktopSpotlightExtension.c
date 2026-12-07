/*
 * XREFs of ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 * Callers:
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ
 *     ?SpotlightHotspotHandler_Like@@YAJXZ
 *     ?SpotlightHotspotHandler_Next@@YAJXZ
 * Callees:
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??R_lambda_7b7c9298bfeaa6f21443744179c3c395_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void (__fastcall ****__fastcall GetDesktopSpotlightExtension(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *)))(_QWORD, __int64 *, __int64 *)
{
  __int64 v2; // rcx
  char v3; // bl
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rbx
  char v5; // si
  signed int v6; // eax
  char v7; // si
  __int64 v9; // [rsp+20h] [rbp-69h] BYREF
  int v10; // [rsp+28h] [rbp-61h]
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-59h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-51h] BYREF
  __int128 v13; // [rsp+40h] [rbp-49h]
  void (__fastcall ****v14)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-31h]
  _BYTE v15[32]; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v16[2]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v17[2]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v14 = a1;
  v10 = 0;
  v17[0] = L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v17[1] = 62LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, (__int64)v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v12, L"com.microsoft.windows.extension.desktopspotlight");
  v16[0] = (__int64 *)&v12;
  v16[1] = (__int64 *)v15;
  v17[0] = &qword_1807285A8;
  _InterlockedIncrement64(&qword_1807285A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    _lambda_7b7c9298bfeaa6f21443744179c3c395_::operator()(
      v16,
      &v11,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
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
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)v16);
  }
  if ( v3 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      67LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      (const char *)0x80004005LL,
      v9);
  }
  v4 = v11;
  v16[0] = 0LL;
  if ( v11 )
  {
    (**v11)(
      v11,
      (__int64 *)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
      (__int64 *)v16);
  }
  v9 = 0LL;
  v5 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v16, &v9);
  if ( v9 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v9);
  }
  if ( v5 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      (const char *)0x80004005LL,
      v9);
  }
  v17[0] = 0LL;
  v12 = 0;
  v13 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*v16[0] + 48))(v16[0], v17);
  winrt::check_hresult((signed int *)&v9, v6, &v12);
  *a1 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v17[0];
  v10 = 15;
  v9 = 0LL;
  v7 = winrt::Windows::Foundation::operator==(a1, &v9);
  if ( v9 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v9);
  }
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      71LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      (const char *)0x80004005LL,
      v9);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v16);
  if ( v4 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v11);
  }
  return a1;
}
