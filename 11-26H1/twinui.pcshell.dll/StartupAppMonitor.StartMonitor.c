/*
 * XREFs of ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6808b338f89be0d2d60c00a970e053ed__&_::Run
 * Callees:
 *     ??$?0AEAUREGKEYINFO@@@?$_Ref_count_obj2@UREGKEYINFO@@@std@@QEAA@AEAUREGKEYINFO@@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$make_shared@VStartupFolderNotification@@AEAU_GUID@@AEAW4StartupAppLocation@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VStartupFolderNotification@@@0@AEAU_GUID@@AEAW4StartupAppLocation@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??$make_shared@VStartupRegKeyNotification@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4StartupAppLocation@@AEAV34@@std@@YA?AV?$shared_ptr@VStartupRegKeyNotification@@@0@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAW4StartupAppLocation@@1@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4thread@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?CheckForChange@StartupNotification@@QEAAX_N@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?make_folder_change_reader@wil@@YA?AV?$unique_any_t@V?$folder_change_reader_t@V?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEBG_NW4FolderChangeEvents@1@$$QEAV?$function@$$A6AXW4FolderChangeEvent@wil@@PEBG@Z@wistd@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUfolder_change_reader_state@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::function_void___cdecl(enum_wil::FolderChangeEvent_unsigned_short_const__)_::function_void___cdecl(enum_wil::FolderChangeEvent_unsigned_short_const__)___lambda_d30d699a9b0100ad99955a9d234ed237__void_
 *     wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_f9d92d283d219251b39b1fca3d115af1__void_
 */

// Hidden C++ exception states: #wind=10
void __fastcall StartupAppMonitor::StartMonitor(StartupAppMonitor *this)
{
  int v2; // edi
  HKEY *v3; // rax
  wil::details *v4; // r14
  wil::details *v5; // rax
  void *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  __int64 *v9; // r12
  __int64 v10; // r13
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // r8
  const WCHAR *v14; // r15
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  std::_Ref_count_base *v18; // rcx
  char *i; // rbx
  __int64 *v20; // rax
  StartupNotification **v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  std::_Ref_count_base *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  const WCHAR *v27; // rdx
  wil::details **v28; // rax
  struct wil::details::folder_change_reader_state *v29; // rdx
  wil::details **v30; // r14
  HKEY *v31; // rax
  unsigned __int32 Key; // eax
  unsigned __int32 v33; // eax
  wil::details *v34; // rax
  const char *v35; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-158h]
  unsigned int phkResulta; // [rsp+20h] [rbp-158h]
  BYTE Data[4]; // [rsp+54h] [rbp-124h] BYREF
  __int128 hKey; // [rsp+58h] [rbp-120h] BYREF
  wil::details *v40; // [rsp+68h] [rbp-110h] BYREF
  HKEY v41; // [rsp+70h] [rbp-108h] BYREF
  __int64 v42; // [rsp+78h] [rbp-100h] BYREF
  std::_Ref_count_base *v43; // [rsp+80h] [rbp-F8h]
  _QWORD v44[2]; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v45; // [rsp+98h] [rbp-E0h] BYREF
  std::_Ref_count_base *v46; // [rsp+A0h] [rbp-D8h]
  _QWORD v47[3]; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-B8h]
  _QWORD v49[14]; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+138h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v2 = 0;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (wil::details **)&StartupAppMonitor::s_showNotificationMapUpdateEvent,
    0,
    0LL);
  v41 = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v41);
  *(_DWORD *)Data = RegOpenKeyExW(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\RunNotification",
                      0,
                      0x20019u,
                      v3);
  v4 = (StartupAppMonitor *)((char *)this + 184);
  v5 = (StartupAppMonitor *)((char *)this + 496);
  v40 = (StartupAppMonitor *)((char *)this + 496);
  try
  {
    while ( v4 != v5 )
    {
      v6 = operator new(120LL);
      v7 = std::_Ref_count_obj2<REGKEYINFO>::_Ref_count_obj2<REGKEYINFO>((__int64)v6, (__int64)v4);
      v8 = v2 | 1;
      v9 = (__int64 *)(v7 + 16);
      v47[0] = v7 + 16;
      v47[1] = v7;
      v10 = *((_QWORD *)this + 18);
      if ( *((_QWORD *)this + 19) == 0x7FFFFFFFFFFFFFFLL )
      {
        std::_Xlength_error((__int64)"list too long");
      }
      v47[2] = (char *)this + 144;
      v48 = 0LL;
      v11 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v11 + 2, v47);
      ++*((_QWORD *)this + 19);
      v12 = *(_QWORD **)(v10 + 8);
      *v13 = v10;
      v13[1] = v12;
      v48 = 0LL;
      *(_QWORD *)(v10 + 8) = v13;
      *v12 = v13;
      v14 = (const WCHAR *)(v7 + 24);
      v15 = std::make_shared<StartupRegKeyNotification,HKEY__ * &,std::wstring &,enum StartupAppLocation &,std::wstring &>(
              &v45,
              v9,
              (__int64 **)(v7 + 24),
              (_DWORD *)(v7 + 56),
              (__int64 **)(v7 + 64));
      v16 = *v15;
      v17 = v15[1];
      *v15 = 0LL;
      v15[1] = 0LL;
      *(_QWORD *)(v7 + 96) = v16;
      v18 = *(std::_Ref_count_base **)(v7 + 104);
      *(_QWORD *)(v7 + 104) = v17;
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      if ( v46 )
      {
        std::_Ref_count_base::_Decref(v46);
      }
      if ( v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      }
      v42 = v7 + 16;
      v43 = (std::_Ref_count_base *)v7;
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v44, &v42);
      wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____lambda_f9d92d283d219251b39b1fca3d115af1__void_(
        v49,
        v44);
      if ( *(_QWORD *)(v7 + 48) > 7uLL )
      {
        v14 = *(const WCHAR **)v14;
      }
      *(_QWORD *)&hKey = 0LL;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
        (wil::details::registry_watcher_state **)&hKey,
        (HKEY)*v9,
        v14,
        0,
        (__int64)v49);
      v2 = v8 | 2;
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
        (wil::details::registry_watcher_state **)(v7 + 112),
        (wil::details::registry_watcher_state **)&hKey);
      if ( (_QWORD)hKey )
      {
        wil::details::registry_watcher_state::Release((wil::details::registry_watcher_state *)hKey);
      }
      if ( v50 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 24LL))(v50);
      }
      StartupNotification::CheckForChange(*(StartupNotification **)(v7 + 96));
      if ( v7 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
      }
      v4 = (wil::details *)((char *)v4 + 104);
      v5 = v40;
    }
    for ( i = (char *)this + 496; i != (char *)this + 672; i += 88 )
    {
      v20 = std::make_shared<StartupFolderNotification,_GUID &,enum StartupAppLocation &,HKEY__ * &,std::wstring &>(
              &v45,
              (KNOWNFOLDERID *)i,
              (int *)i + 4,
              (void **)i + 3,
              (__int64 **)i + 4);
      v21 = (StartupNotification **)(i + 64);
      v22 = *v20;
      v23 = v20[1];
      *v20 = 0LL;
      v20[1] = 0LL;
      *((_QWORD *)i + 8) = v22;
      v24 = (std::_Ref_count_base *)*((_QWORD *)i + 9);
      *((_QWORD *)i + 9) = v23;
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      if ( v46 )
      {
        std::_Ref_count_base::_Decref(v46);
      }
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
        &v42,
        (_QWORD *)i + 8);
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v44, &v42);
      wistd::function_void___cdecl_enum_wil::FolderChangeEvent_unsigned_short_const____::function_void___cdecl_enum_wil::FolderChangeEvent_unsigned_short_const______lambda_d30d699a9b0100ad99955a9d234ed237__void_(
        v49,
        v44);
      v27 = (const WCHAR *)((char *)*v21 + 64);
      if ( *((_QWORD *)*v21 + 11) > 7uLL )
      {
        v27 = *(const WCHAR **)v27;
      }
      v28 = wil::make_folder_change_reader(&v40, v27, v25, v26, (__int64)v49);
      v30 = v28;
      if ( i + 80 != (char *)v28 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::reset(
          (wil::details **)i + 10,
          *v28);
        *v30 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>(
        &v40,
        v29);
      wistd::function<bool (long)>::~function<bool (long)>((__int64)v49);
      StartupNotification::CheckForChange(*v21);
      if ( v43 )
      {
        std::_Ref_count_base::_Decref(v43);
      }
    }
    if ( *(_DWORD *)Data == 2 )
    {
      *(_QWORD *)&hKey = 0LL;
      v31 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&hKey);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\Settings\\Windows.SystemToast.StartupApp",
              0,
              0LL,
              0,
              0x102u,
              0LL,
              v31,
              0LL);
      if ( Key )
      {
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          161LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
          (const char *)Key,
          phkResulta);
      }
      *(_DWORD *)Data = 0;
      v33 = RegSetValueExW((HKEY)hKey, L"Enabled", 0, 4u, Data, 4u);
      if ( v33 )
      {
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          164LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
          (const char *)v33,
          (unsigned int)phkResult);
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&hKey);
    }
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
      (wil::details **)this + 22,
      0,
      0LL);
    v34 = (wil::details *)operator new(16LL);
    *(_QWORD *)v34 = this;
    *((_QWORD *)v34 + 1) = StartupAppMonitor::StartupToastNotifier;
    v40 = v34;
    LODWORD(phkResult) = 0;
    *(_QWORD *)&hKey = _o__beginthreadex(
                         0LL,
                         0LL,
                         (__int64)____Invoke_V__tuple_P6AXPEAVStartupAppMonitor____EPEAV1__std___0A__00_thread_std__CAIPEAX_Z,
                         (__int64)v34,
                         (__int64)phkResult,
                         (__int64)&hKey + 8);
    if ( (_QWORD)hKey )
    {
      std::thread::operator=((__int64)this + 160, &hKey);
      if ( DWORD2(hKey) )
      {
        _o_terminate();
      }
      if ( v41 )
      {
        RegCloseKey(v41);
      }
    }
    else
    {
      DWORD2(hKey) = 0;
      std::_Throw_Cpp_error(6LL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA9,
      (unsigned int)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
      v35);
  }
}
