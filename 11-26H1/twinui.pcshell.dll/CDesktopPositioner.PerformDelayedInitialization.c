/*
 * XREFs of ?PerformDelayedInitialization@CDesktopPositioner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_weak_query_nothrow@PEAVCDesktopPositioner@@@wil@@YAJ$$QEAPEAVCDesktopPositioner@@PEAPEAUIWeakReference@@@Z
 *     ??$make_wnf_subscription_nothrow@_N@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@K@Z
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RefreshMaximizeByDefaultSetting@CDesktopPositioner@@AEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::function_void___cdecl(bool_const_&)_::function_void___cdecl(bool_const_&)___lambda_9749c4e18566b8d242b244bea4bcaf57__void_
 *     wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_1122fa1413f5556f320677f2e06fba22__void_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::PerformDelayedInitialization(CDesktopPositioner *this)
{
  wil::details *v2; // rsi
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  wil::details::registry_watcher_state **registry_watcher_nothrow; // rax
  volatile int *v14; // rdx
  wil::details *v16; // [rsp+38h] [rbp-69h] BYREF
  __int64 v17; // [rsp+40h] [rbp-61h] BYREF
  __int64 v18; // [rsp+48h] [rbp-59h] BYREF
  wil::details::registry_watcher_state *v19; // [rsp+50h] [rbp-51h] BYREF
  HSTRING_HEADER v20; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v21[15]; // [rsp+70h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = (CDesktopPositioner *)((char *)this - 48);
  v3 = (__int64 *)*((_QWORD *)this + 36);
  v4 = *v3;
  v18 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v4 + 32))(v3, 1LL, &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 437LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_16;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, 3LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 438LL;
    goto LABEL_5;
  }
  v8 = *((_DWORD *)this + 125);
  if ( v8 == 2 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 39) + 56LL))(
           *((_QWORD *)this + 39),
           16LL,
           16LL);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        445LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  else if ( v8 == 3 )
  {
    v17 = 0LL;
    v16 = v2;
    wil::com_weak_query_nothrow<CDesktopPositioner *>((__int64 *)&v16, &v17);
    v19 = v2;
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
      &v20,
      &v17);
    wistd::function_void___cdecl_bool_const____::function_void___cdecl_bool_const______lambda_9749c4e18566b8d242b244bea4bcaf57__void_(
      v21,
      &v19);
    wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<bool>(&v16, v10, (__int64)v21);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (wil::details **)this + 64,
      wnf_subscription);
    if ( v16 )
    {
      wil::details::delete_wnf_subscription_state(v16, v12);
    }
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v21);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
  {
    v17 = 0LL;
    v16 = v2;
    wil::com_weak_query_nothrow<CDesktopPositioner *>((__int64 *)&v16, &v17);
    wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
      &v16,
      (volatile int *)this + 134);
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
      (HSTRING_HEADER *)&v20.Reserved.Reserved2[8],
      &v17);
    wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
      &v20.Reserved.Reserved2[16],
      (volatile int *)&v16);
    wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____lambda_1122fa1413f5556f320677f2e06fba22__void_(
      v21,
      (__int64 *)&v20.Reserved.Reserved2[8]);
    registry_watcher_nothrow = wil::make_registry_watcher_nothrow(
                                 &v19,
                                 HKEY_CURRENT_USER,
                                 L"Software\\Microsoft\\Accessibility",
                                 0,
                                 (__int64)v21);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
      (wil::details::registry_watcher_state **)this + 65,
      registry_watcher_nothrow);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v19);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v21);
    CDesktopPositioner::_RefreshMaximizeByDefaultSetting(v2);
    wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
      (__int64 *)&v16,
      v14);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  }
  v6 = 0;
LABEL_16:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  return v6;
}
