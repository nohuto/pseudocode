/*
 * XREFs of _lambda_a2852360ede02a10665410a59ee211f7_$_ResumeCoro$1::operator()
 * Callers:
 *     wistd::__function::__func__lambda_a2852360ede02a10665410a59ee211f7__void___cdecl(void)_::operator()
 * Callees:
 *     ??$AccessPhysicalDeviceTriggered@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FSOE@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?SetPhysicalDeviceAccessState@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_a2852360ede02a10665410a59ee211f7___ResumeCoro_1::operator()(char *a1)
{
  char *v2; // r12
  HKEY *v3; // r14
  winrt::hstring *CorrelationId; // rax
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbx
  unsigned __int32 v11; // eax
  void *v12; // r8
  wil::details::in1diag3 *v13; // rcx
  unsigned __int32 v14; // eax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_27;
      case 2:
        if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured((CloudPCHelpers *)a1) )
        {
          goto LABEL_27;
        }
        v2 = a1 + 16;
        tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>>((struct wil::details::IFailureCallback *)(a1 + 16));
        *((_DWORD *)a1 + 20) = 1;
        v3 = (HKEY *)(a1 + 88);
        *((_QWORD *)a1 + 11) = 0LL;
        CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                          (winrt::hstring *)(a1 + 104),
                          (__int64 *)&c_bootSystemId);
        *((_QWORD *)a1 + 12) = winrt::hstring::c_str(CorrelationId);
        CloudPCTelemetryCore::AccessPhysicalDeviceTriggered<unsigned short const *>((const WCHAR **)a1 + 12);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 13);
        winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::SetPhysicalDeviceAccessState();
        phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)a1 + 11);
        Key = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                0,
                0LL,
                0,
                0x20006u,
                0LL,
                phkResult,
                0LL);
        v7 = retaddr;
        if ( Key )
        {
          v8 = 386LL;
LABEL_10:
          wil::details::in1diag3::_Log_Win32(
            v7,
            v8,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
            (const char *)Key);
          goto LABEL_22;
        }
        v9 = *((_QWORD *)a1 + 9);
        *((_QWORD *)a1 + 14) = v9;
        if ( v9 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 280));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v9 + 8);
        *(_BYTE *)(v9 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((volatile signed __int32 **)a1 + 14);
        Key = RegSetValueExW(*v3, L"PhysicalDeviceAccessConfigured", 0, 4u, (const BYTE *)a1 + 80, 4u);
        v7 = retaddr;
        if ( Key )
        {
          v8 = 389LL;
          goto LABEL_10;
        }
        v10 = *((_QWORD *)a1 + 9);
        *((_QWORD *)a1 + 15) = v10;
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 280));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v10 + 8);
        *(_BYTE *)(v10 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((volatile signed __int32 **)a1 + 15);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FSOE>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FSOE>::GetImpl'::`2'::impl) )
        {
          v11 = RegSetValueExW(*v3, L"SignOutConfiguredForPhysicalDeviceAccess", 0, 4u, (const BYTE *)a1 + 80, 4u);
          v13 = retaddr;
          if ( v11 )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              395LL,
              (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
              (const char *)v11);
          }
          a1[128] = 0;
          *((_WORD *)a1 + 4) = 4;
          `winrt::resume_background'::`2'::awaitable::await_suspend((__int64)v13, (void (*)(void *, void *))a1, v12);
        }
        else
        {
LABEL_22:
          tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 9) + 8LL);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v3);
          tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)v2);
LABEL_27:
          if ( *((_WORD *)a1 + 5) )
          {
            operator delete(a1, (const struct std::nothrow_t *)0xC0);
          }
        }
        break;
      case 4:
        *((_QWORD *)a1 + 17) = 0LL;
        *((_QWORD *)a1 + 18) = 0LL;
        *((_QWORD *)a1 + 19) = 40000000LL;
        *((_QWORD *)a1 + 20) = 0LL;
        *((_DWORD *)a1 + 42) = 0;
        *((_WORD *)a1 + 4) = 6;
        winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
          (winrt::impl::timespan_awaiter *)(a1 + 136),
          (__int64)a1);
        return;
      case 5:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)a1 + 11);
        tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
        goto LABEL_27;
      case 6:
        winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 136));
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 17);
        v3 = (HKEY *)(a1 + 88);
        v14 = RegDeleteValueW(*((HKEY *)a1 + 11), L"SignOutConfiguredForPhysicalDeviceAccess");
        if ( v14 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            398LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
            (const char *)v14);
          v2 = a1 + 16;
          goto LABEL_22;
        }
        tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 9) + 8LL);
        ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
        if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
          || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
              ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
              (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
        {
          ProcAddress(0LL);
        }
        ExitWindowsEx(4u, 0x80000000);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)a1 + 11);
        tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
        goto LABEL_27;
      case 7:
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 17);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)a1 + 11);
        tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
        goto LABEL_27;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_a2852360ede02a10665410a59ee211f7__const___::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
