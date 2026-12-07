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
  const unsigned __int16 *v5; // rax
  __int64 v6; // rdx
  char v7; // bl
  winrt::hstring *v8; // rax
  const WCHAR *v9; // rax
  char v10; // dl
  const char *v11; // r9
  int v12; // r14d
  int v13; // eax
  char v14; // [rsp+30h] [rbp-218h]
  char v15; // [rsp+31h] [rbp-217h]
  __int64 *v16; // [rsp+38h] [rbp-210h] BYREF
  __int64 v17; // [rsp+40h] [rbp-208h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-200h] BYREF
  int v19; // [rsp+50h] [rbp-1F8h]
  __int64 v20; // [rsp+58h] [rbp-1F0h]
  unsigned int v21; // [rsp+60h] [rbp-1E8h] BYREF
  __int128 v22; // [rsp+68h] [rbp-1E0h]
  _OWORD v23[2]; // [rsp+80h] [rbp-1C8h] BYREF
  _BYTE v24[48]; // [rsp+A0h] [rbp-1A8h] BYREF
  volatile signed __int32 *Data[2]; // [rsp+D0h] [rbp-178h] BYREF
  _QWORD v26[34]; // [rsp+E0h] [rbp-168h] BYREF
  _DWORD *v27; // [rsp+1F0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v1 = a1;
  v20 = a1;
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    a1);
  v26[0] = &SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  if ( *v27 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v23,
      (struct wil::details::IFailureCallback *)v26,
      (const struct wil::details::StoredCallContextInfo *)(v27 + 10));
  }
  else
  {
    memset(v23, 0, sizeof(v23));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v24,
      0LL,
      0LL,
      0);
  }
  try
  {
    v3 = 0;
    v14 = 0;
    v7 = 0;
    v15 = 0;
    winrt::WindowsUdk::UI::Shell::WebSearchProvider::FindAll(&v17);
    v18 = (volatile signed __int32 *)&v17;
    v12 = 0;
    v19 = 0;
    LODWORD(Data[0]) = 0;
    v21 = 0;
    v22 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v17 + 56LL))(v17, Data);
    winrt::check_hresult((signed int *)&v16, v2, &v21);
    while ( v12 != LODWORD(Data[0]) )
    {
      winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::AppExtension>>::operator*(
        (__int64)&v18,
        (winrt *)&v16);
      if ( winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided((__int64 *)&v16) )
      {
        v3 = 1;
        v14 = 1;
        View = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
                                   &v16,
                                   Data);
        v5 = winrt::hstring::c_str(View);
        wil::reg::try_get_value<unsigned int>(
          (__int64)&v18,
          v6,
          (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\WebSearchProviders",
          (__int64)v5);
        winrt::handle_type<winrt::impl::hstring_traits>::close(Data);
        v7 = BYTE4(v18);
        v15 = BYTE4(v18);
        if ( !BYTE4(v18) )
        {
          v8 = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
                                   &v16,
                                   &v18);
          v9 = winrt::hstring::c_str(v8);
          SearchSettings::SearchSettingsHelper::SetIsIndividualWebSearchProviderEnabled(v9, v10);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
        break;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      v19 = ++v12;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1252,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v11);
    v3 = v14;
    v7 = v15;
    v1 = v20;
  }
  LODWORD(Data[0]) = 1;
  v13 = RegSetKeyValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
          L"HasSetWebSearchEnabledStateOnUpdate",
          4u,
          Data,
          4u);
  if ( v13 > 0 )
  {
    v13 = (unsigned __int16)v13 | 0x80070000;
  }
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4690LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::Stop(
    (SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v26,
    *(_BYTE *)(v1 + 336),
    *(_BYTE *)(v1 + 337),
    v3,
    v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v23);
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::~UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate((SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v26);
}
