/*
 * XREFs of ?RegistryWatcherCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXW4RegistryChangeKind@wil@@PEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@8@@Z
 * Callers:
 *     wistd::__function::__func__lambda_4a70f611901877ea210a1c4f25e97126__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@U?$pair@Uhstring@winrt@@U12@@std@@@std@@U?$pair@Uhstring@winrt@@U12@@2@@std@@QEAA@XZ
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?BackupAppAsyncWithRetry@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uhstring@6@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAppThatWasDeleted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@Uhstring@winrt@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegistryWatcherCallback(
        __int64 a1,
        int a2,
        HKEY a3,
        const WCHAR *a4,
        wil::details::registry_watcher_state **a5)
{
  __int64 *v9; // rax
  volatile signed __int32 **v10; // r14
  volatile signed __int32 **v11; // rdi
  volatile signed __int32 **v12; // rax
  volatile signed __int32 **v13; // rax
  volatile signed __int32 **v14; // r14
  volatile signed __int32 **v15; // rdi
  volatile signed __int32 **v16; // rax
  volatile signed __int32 *v17; // [rsp+30h] [rbp-78h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 **v20; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE *v22; // [rsp+58h] [rbp-50h]
  _BYTE v23[16]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v25[8]; // [rsp+78h] [rbp-30h] BYREF
  char v26; // [rsp+80h] [rbp-28h]
  _BYTE *v27; // [rsp+88h] [rbp-20h]
  char v28; // [rsp+B8h] [rbp+10h] BYREF

  winrt::hstring::hstring((winrt::hstring *)&v17, &pvData);
  if ( a2 == 1 )
  {
    if ( *a5 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        a5,
        0LL);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      return;
    }
    goto LABEL_14;
  }
  if ( a2 )
  {
LABEL_14:
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    return;
  }
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasDeleted(a1, (__int64)v23, a3, a4);
  if ( v23[8] )
  {
    v9 = (__int64 *)std::optional<winrt::hstring>::value((__int64)v23);
    winrt::hstring::operator=(&v17, v9);
    v20 = &v18;
    v10 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v18, L"Win32");
    v27 = v21;
    v11 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v21, L"Uninstall");
    v12 = (volatile signed __int32 **)winrt::hstring::hstring(
                                        (winrt::hstring *)v19,
                                        (const struct winrt::hstring *)&v17);
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(a1, &v28, v12, v11, v10, 0);
    std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v23);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    return;
  }
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasUpdatedOrInstalled(
    a1,
    (__int64)&v24,
    a3,
    a4);
  if ( !v26 )
  {
    std::_Non_trivial_move<std::_Optional_construct_base<std::pair<winrt::hstring,winrt::hstring>>,std::pair<winrt::hstring,winrt::hstring>>::~_Non_trivial_move<std::_Optional_construct_base<std::pair<winrt::hstring,winrt::hstring>>,std::pair<winrt::hstring,winrt::hstring>>((__int64)&v24);
    std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v23);
    goto LABEL_14;
  }
  winrt::hstring::operator=(&v17, &v24);
  if ( !v26 )
  {
    std::_Throw_bad_optional_access();
  }
  winrt::hstring::hstring((winrt::hstring *)&v18, (const struct winrt::hstring *)v25);
  if ( winrt::operator==((__int64)&v18, (__int64)L"Install") )
  {
    v13 = (volatile signed __int32 **)winrt::hstring::hstring(
                                        (winrt::hstring *)v19,
                                        (const struct winrt::hstring *)&v17);
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry(a1, &v28, v13);
  }
  else
  {
    v22 = v19;
    v14 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v19, L"Win32");
    v27 = v21;
    v15 = (volatile signed __int32 **)winrt::hstring::hstring(
                                        (winrt::hstring *)v21,
                                        (const struct winrt::hstring *)&v18);
    v16 = (volatile signed __int32 **)winrt::hstring::hstring(
                                        (winrt::hstring *)&v20,
                                        (const struct winrt::hstring *)&v17);
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(a1, &v28, v16, v15, v14, 0);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  std::_Non_trivial_move<std::_Optional_construct_base<std::pair<winrt::hstring,winrt::hstring>>,std::pair<winrt::hstring,winrt::hstring>>::~_Non_trivial_move<std::_Optional_construct_base<std::pair<winrt::hstring,winrt::hstring>>,std::pair<winrt::hstring,winrt::hstring>>((__int64)&v24);
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v23);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
}
