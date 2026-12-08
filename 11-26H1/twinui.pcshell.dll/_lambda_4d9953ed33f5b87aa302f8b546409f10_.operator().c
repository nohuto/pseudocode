/*
 * XREFs of _lambda_4d9953ed33f5b87aa302f8b546409f10_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___::Run
 * Callees:
 *     ??$try_get_value@I@reg@wil@@YA?AV?$optional@I@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@StateRepository@Internal@Windows@2@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindAll@WebSearchProvider@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?GetView@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@XZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetIsIndividualWebSearchProviderEnabled@SearchSettingsHelper@SearchSettings@@SAJQEBG_N@Z
 *     ?Stop@UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAAX_N000@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall lambda_4d9953ed33f5b87aa302f8b546409f10_::operator()(__int64 a1)
{
  __int64 v1; // rsi
  signed int v2; // eax
  char v3; // di
  winrt::hstring *View; // rax
  __int64 v5; // rdx
  char v6; // bl
  winrt::hstring *v7; // rax
  const WCHAR *v8; // rax
  char v9; // dl
  const char *v10; // r9
  int v11; // r14d
  int v12; // eax
  char v13; // [rsp+30h] [rbp-218h]
  char v14; // [rsp+31h] [rbp-217h]
  __int64 *v15; // [rsp+38h] [rbp-210h] BYREF
  __int64 v16; // [rsp+40h] [rbp-208h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-200h] BYREF
  int v18; // [rsp+50h] [rbp-1F8h]
  __int64 v19; // [rsp+58h] [rbp-1F0h]
  unsigned int v20; // [rsp+60h] [rbp-1E8h] BYREF
  __int128 v21; // [rsp+68h] [rbp-1E0h]
  _OWORD v22[2]; // [rsp+80h] [rbp-1C8h] BYREF
  _BYTE v23[48]; // [rsp+A0h] [rbp-1A8h] BYREF
  volatile signed __int32 *Data[2]; // [rsp+D0h] [rbp-178h] BYREF
  _QWORD v25[34]; // [rsp+E0h] [rbp-168h] BYREF
  _DWORD *v26; // [rsp+1F0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v1 = a1;
  v19 = a1;
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    a1);
  v25[0] = &SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  if ( *v26 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v22,
      (struct wil::details::IFailureCallback *)v25,
      (const struct wil::details::StoredCallContextInfo *)(v26 + 10));
  }
  else
  {
    memset(v22, 0, sizeof(v22));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v23,
      0LL,
      0LL,
      0);
  }
  try
  {
    v3 = 0;
    v13 = 0;
    v6 = 0;
    v14 = 0;
    winrt::WindowsUdk::UI::Shell::WebSearchProvider::FindAll(&v16);
    v17 = (volatile signed __int32 *)&v16;
    v11 = 0;
    v18 = 0;
    LODWORD(Data[0]) = 0;
    v20 = 0;
    v21 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v16 + 56LL))(v16, Data);
    winrt::check_hresult((signed int *)&v15, v2, &v20);
    while ( v11 != LODWORD(Data[0]) )
    {
      winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::AppExtension>>::operator*(
        (__int64)&v17,
        (winrt *)&v15);
      if ( winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided((__int64 *)&v15) )
      {
        v3 = 1;
        v13 = 1;
        View = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
                                   &v15,
                                   Data);
        winrt::hstring::c_str(View);
        wil::reg::try_get_value<unsigned int>((__int64)&v17, v5);
        winrt::handle_type<winrt::impl::hstring_traits>::close(Data);
        v6 = BYTE4(v17);
        v14 = BYTE4(v17);
        if ( !BYTE4(v17) )
        {
          v7 = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
                                   &v15,
                                   &v17);
          v8 = winrt::hstring::c_str(v7);
          SearchSettings::SearchSettingsHelper::SetIsIndividualWebSearchProviderEnabled(v8, v9);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
        break;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      v18 = ++v11;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1252,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v10);
    v3 = v13;
    v6 = v14;
    v1 = v19;
  }
  LODWORD(Data[0]) = 1;
  v12 = RegSetKeyValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
          L"HasSetWebSearchEnabledStateOnUpdate",
          4u,
          Data,
          4u);
  if ( v12 > 0 )
  {
    v12 = (unsigned __int16)v12 | 0x80070000;
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4690LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::Stop(
    (SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v25,
    *(_BYTE *)(v1 + 336),
    *(_BYTE *)(v1 + 337),
    v3,
    v6);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v22);
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::~UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate((SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v25);
}
