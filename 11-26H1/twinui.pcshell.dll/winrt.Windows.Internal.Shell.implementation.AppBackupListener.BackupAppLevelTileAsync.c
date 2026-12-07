/*
 * XREFs of ?BackupAppLevelTileAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUTileId@StartScreen@UI@WindowsUdk@6@Uhstring@6@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileAdded$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileChanged$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved$_ResumeCoro$1
 * Callees:
 *     ??$AttemptAppLevelTileBackup@PEAGPEBG@CAppBackupListenerTelemetry@@SAX$$QEAPEAG$$QEAPEBG@Z
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$NullFactory_Error@AEAY0FI@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0FI@$$CBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?BackupTileAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6@UIAppListBackupExtensionStatics6@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUTileCollection@StartScreen@UI@WindowsUdk@3@AEBUTileId@5673@AEBUhstring@param@3@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetDateTime@?$consume_Windows_Foundation_IPropertyValue@U?$IReference@V?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFactory@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IExtensionFactoryStatics@UIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?GetForInputSite@?$consume_Windows_UI_Internal_Input_IInputGestureManagerStatics@UIInputGestureManagerStatics@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUInputSite@Input@Internal@UI@Windows@3@@Z
 *     ?GetView@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@XZ
 *     ?QueryParsed@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UTileId@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Internal::Shell::implementation::CensorTileId
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppLevelTileAsync(
        __int64 a1,
        __int64 *a2,
        winrt::hstring *a3)
{
  char v6; // bl
  winrt::hstring *v7; // rax
  const WCHAR *v8; // rax
  char *v9; // rax
  const char *v10; // r9
  __int64 *v11; // r13
  __int64 *v12; // rcx
  __int64 **v13; // rax
  _QWORD *View; // rax
  __int64 **v15; // rax
  _QWORD *v16; // rax
  char v17; // di
  __int64 v18; // rcx
  const WCHAR *v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // r12
  void *v22; // rbx
  __int64 v23; // [rsp+30h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD *v25[4]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-98h] BYREF
  __int64 v27; // [rsp+68h] [rbp-90h] BYREF
  __int64 *v28; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v29; // [rsp+78h] [rbp-80h] BYREF
  _DWORD v30[4]; // [rsp+80h] [rbp-78h] BYREF
  const wchar_t *v31; // [rsp+90h] [rbp-68h]
  _DWORD *v32; // [rsp+98h] [rbp-60h] BYREF
  _DWORD v33[4]; // [rsp+A0h] [rbp-58h] BYREF
  const unsigned __int16 *v34; // [rsp+B0h] [rbp-48h]
  const WCHAR *v35; // [rsp+100h] [rbp+8h] BYREF
  __int64 *v36; // [rsp+108h] [rbp+10h]
  winrt::hstring *v37; // [rsp+110h] [rbp+18h]
  __int64 *v38; // [rsp+118h] [rbp+20h] BYREF

  v37 = a3;
  v36 = a2;
  v6 = 0;
  LODWORD(v35) = 0;
  v7 = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_IStringable<winrt::WindowsUdk::UI::StartScreen::TileId>::ToString(
                           (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a2,
                           &v35);
  v8 = winrt::hstring::c_str(v7);
  v9 = (char *)winrt::Windows::Internal::Shell::implementation::CensorTileId(v8);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    v9,
    0xFFFFFFFFFFFFFFFFuLL,
    v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v35);
  v11 = (__int64 *)(a1 + 152);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManagerStatics<winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>::GetForInputSite(
    (__int64 *)(a1 + 152),
    &v38,
    a2);
  if ( !v38 )
  {
    goto LABEL_5;
  }
  v13 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                      &v38,
                      v25);
  LODWORD(v35) = 1;
  View = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
           v13,
           &v27);
  v6 = 3;
  LODWORD(v35) = 3;
  if ( !*View )
  {
    goto LABEL_4;
  }
  v15 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                      &v38,
                      &v26);
  LODWORD(v35) = 7;
  v16 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
          v15,
          &v23);
  v6 = 15;
  LODWORD(v35) = 15;
  if ( *winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IReference<std::chrono::time_point<winrt::clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>>::GetDateTime(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v16,
          &v28) )
  {
LABEL_5:
    v17 = 0;
  }
  else
  {
LABEL_4:
    v17 = 1;
  }
  if ( (v6 & 8) != 0 )
  {
    v6 &= ~8u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  }
  if ( (v6 & 4) != 0 )
  {
    v6 &= ~4u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  }
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
  }
  if ( (v6 & 1) != 0 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v25);
  }
  if ( v17 )
  {
    if ( v38 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v38);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  else
  {
    v30[0] = 1;
    v30[1] = 52;
    v31 = L"WindowsUdk.System.UserProfile.AppListBackupExtension";
    v29 = v30;
    if ( aComMicrosoftWi_4[45] )
    {
      abort();
    }
    v33[0] = 1;
    v33[1] = 45;
    v34 = L"com.microsoft.windows.extension.applistbackup";
    v32 = v33;
    v25[0] = &v32;
    v25[1] = &v29;
    v28 = &qword_180930338;
    _InterlockedIncrement64(&qword_180930338);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IExtensionFactoryStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::GetFactory(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>,
        &v35,
        &v32,
        (__int64 *)&v29);
      _InterlockedDecrement64(&qword_180930338);
    }
    else
    {
      _InterlockedDecrement64(&qword_180930338);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_7b7c9298bfeaa6f21443744179c3c395_ &>(
        v12,
        &v35,
        v25);
    }
    v19 = v35;
    v23 = 0LL;
    if ( v35 )
    {
      (**(void (__fastcall ***)(const WCHAR *, void *, __int64 *))v35)(
        v35,
        &winrt::impl::guid_v<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics6>,
        &v23);
      v20 = v23;
      v21 = v23;
    }
    else
    {
      v20 = 0LL;
      v21 = 0LL;
    }
    if ( v19 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v35);
    }
    if ( v21 )
    {
      v35 = winrt::hstring::c_str(a3);
      v22 = pv;
      v25[0] = pv;
      CAppBackupListenerTelemetry::AttemptAppLevelTileBackup<unsigned short *,unsigned short const *>(
        (const WCHAR **)v25,
        &v35);
      v25[0] = *(_QWORD **)a3;
      winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics6<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics6>::BackupTileAsync(
        &v23,
        &v35,
        v11,
        a2,
        (__int64 *)v25);
      if ( v35 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v35);
      }
    }
    else
    {
      CAppBackupListenerTelemetry::NullFactory_Error<unsigned short const (&)[88]>(v18);
      v22 = pv;
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
    }
    if ( v38 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v38);
    }
    if ( v22 )
    {
      CoTaskMemFree(v22);
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
}
