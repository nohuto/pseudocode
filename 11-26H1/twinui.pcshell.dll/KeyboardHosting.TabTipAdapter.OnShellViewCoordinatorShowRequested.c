/*
 * XREFs of ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callers:
 *     ?OnViewCoordinatorShowRequested@TouchKeyboardExperienceManager2@@EEAA_NIAEBUShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     _lambda_939ede04181d4efeb923265fe3cfcbad_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ??$ShellViewCoordinatorRequested@IPEBGPEBG_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEAPEBG1$$QEA_N@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@5AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InputCompanion@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?OnPrimaryViewSystemLevelShowRequested@TabTipAdapter@KeyboardHosting@@QEAAJPEA_NAEBUhstring@winrt@@V?$optional@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@std@@@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ShellRequestedStateChangeReasonToString@KeyboardHosting@@YAPEBGW4ShellRequestedStateChangeReason@1@@Z
 *     ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
char __fastcall KeyboardHosting::TabTipAdapter::OnShellViewCoordinatorShowRequested(
        KeyboardHosting::TabTipAdapter *a1,
        int a2,
        __int64 **a3)
{
  __int64 **v6; // rax
  __int64 **v7; // rax
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 *v12; // rax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // r8d
  int v18; // eax
  const wchar_t *v19; // rax
  const wchar_t *v20; // r9
  int v21; // eax
  int v23; // [rsp+50h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h] BYREF
  volatile signed __int32 *v25; // [rsp+60h] [rbp-29h] BYREF
  volatile signed __int32 *v26; // [rsp+68h] [rbp-21h] BYREF
  const WCHAR *v27; // [rsp+70h] [rbp-19h] BYREF
  const WCHAR *v28; // [rsp+78h] [rbp-11h] BYREF
  void *v29[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v30; // [rsp+90h] [rbp+7h] BYREF
  _QWORD Src[4]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (__int64 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                     a3,
                     &v26);
  winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::InputCompanion(
    v6,
    &v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  v7 = (__int64 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                     a3,
                     &v30);
  winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
    v7,
    &v26);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
  v8 = 1;
  LOBYTE(v23) = 1;
  v27 = winrt::hstring::c_str((winrt::hstring *)&v26);
  v28 = winrt::hstring::c_str((winrt::hstring *)&v25);
  LODWORD(v24) = a2;
  TouchKeyboardExperienceTelemetryLogger::ShellViewCoordinatorRequested<unsigned int,unsigned short const *,unsigned short const *,bool>(
    (int *)&v24,
    &v28,
    &v27,
    (char *)&v23);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl)
    && *(_DWORD *)TouchKeyboardExperienceTraceLogging::Provider() > 5u )
  {
    LOBYTE(v23) = a2 == 0;
    v28 = winrt::hstring::c_str((winrt::hstring *)&v26);
    v27 = winrt::hstring::c_str((winrt::hstring *)&v25);
    LODWORD(v24) = a2;
    v29[0] = "TabTipAdapter::OnShellViewCoordinatorShowRequested";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
      v9,
      byte_1808585B5,
      v9,
      v10,
      (const wchar_t **)v29,
      (__int64)&v24,
      &v27,
      &v28,
      (__int64)&v23);
  }
  v11 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)a3);
  KeyboardHosting::TabTipAdapter::UpdateShellViewCoordinatorShellPreferences(
    a1,
    v11,
    (winrt::hstring *)&v25,
    (winrt::hstring *)&v26);
  LOBYTE(v23) = 0;
  if ( a2 )
  {
    v19 = KeyboardHosting::ShellRequestedStateChangeReasonToString(9);
    std::wstring::wstring((__int64)Src, (__int64)v19);
    *(_OWORD *)v29 = 0LL;
    winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v25, v29);
    std::wstring::append(Src, v29[0], (unsigned __int64)v29[1]);
    v20 = (const wchar_t *)Src;
    if ( Src[3] > 7uLL )
    {
      v20 = (const wchar_t *)Src[0];
    }
    v21 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange((__int64)a1, a2, 4, v20, &v23);
    if ( v21 >= 0 )
    {
      if ( (_BYTE)v23 )
      {
LABEL_24:
        std::wstring::_Tidy_deallocate((__int64)Src);
        goto LABEL_25;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3173LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v21);
    }
    v8 = 0;
    goto LABEL_24;
  }
  v12 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
          a3,
          v29);
  v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction(v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v29);
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 == 1 )
        {
          v17 = 16;
        }
        else
        {
          v17 = 0;
        }
      }
      else
      {
        v17 = 4;
      }
    }
    else
    {
      v17 = 1;
    }
  }
  else
  {
    v17 = 2;
  }
  LODWORD(v24) = v17;
  BYTE4(v24) = 1;
  v18 = KeyboardHosting::TabTipAdapter::OnPrimaryViewSystemLevelShowRequested((__int64)a1, &v23, (__int64 *)&v25, v24);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3167LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v18);
LABEL_17:
    v8 = 0;
    goto LABEL_25;
  }
  if ( !(_BYTE)v23 )
  {
    goto LABEL_17;
  }
LABEL_25:
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  return v8;
}
