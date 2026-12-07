/*
 * XREFs of ?Execute@BootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::BootDisconnectedState::Execute(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3)
{
  struct winrt::impl::shared_hstring_header *v3; // rcx
  _WORD *v4; // rax
  __int64 v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  FARPROC v8; // rax
  HMODULE v9; // rax
  volatile signed __int32 *v10; // rdx
  _WORD *v11; // rax
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  volatile signed __int32 *v17[2]; // [rsp+20h] [rbp-79h] BYREF
  _BYTE v18[56]; // [rsp+30h] [rbp-69h] BYREF
  volatile signed __int32 *v19; // [rsp+68h] [rbp-31h]
  _BYTE v20[32]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v21[74]; // [rsp+90h] [rbp-9h] BYREF
  _WORD v22[3]; // [rsp+DAh] [rbp+41h] BYREF

  switch ( a3 )
  {
    case 0u:
      LODWORD(v17[0]) = 5;
      winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(
        0LL,
        a2,
        (unsigned int *)v17);
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>(
        (struct wil::details::IFailureCallback *)v18,
        v10);
      if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v19 + 2)) )
      {
        v11 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v22, 0);
        std::wstring::wstring((__int64)v20, v11, v22);
        v12 = std::operator+<unsigned short>(
                (__int64)v21,
                (__int64)L"BootDisconnectedState::Execute, Client Disconnected ",
                (__int64)v20);
        v13 = v19;
        v17[0] = v19;
        if ( v19 )
        {
          _InterlockedIncrement(v19 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
        std::wstring::operator=((_OWORD *)v13 + 18, v12);
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(v17);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        v14 = v19;
        v17[0] = v19;
        if ( v19 )
        {
          _InterlockedIncrement(v19 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v14 + 2));
        *((_BYTE *)v14 + 277) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(v17);
        tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v19 + 2));
        ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
        if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
          || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
              ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
              (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
        {
          ProcAddress(0LL);
        }
      }
      goto LABEL_23;
    case 1u:
      return;
    case 2u:
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>(
        (struct wil::details::IFailureCallback *)v18,
        a2);
      if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v19 + 2)) )
      {
        v4 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v22, 2u);
        std::wstring::wstring((__int64)v20, v4, v22);
        v5 = std::operator+<unsigned short>(
               (__int64)v21,
               (__int64)L"BootDisconnectedState::Execute, Client Disconnected ",
               (__int64)v20);
        v6 = v19;
        v17[0] = v19;
        if ( v19 )
        {
          _InterlockedIncrement(v19 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
        std::wstring::operator=((_OWORD *)v6 + 18, v5);
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(v17);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        v7 = v19;
        v17[0] = v19;
        if ( v19 )
        {
          _InterlockedIncrement(v19 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v7 + 2));
        *((_BYTE *)v7 + 277) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(v17);
        tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v19 + 2));
        v8 = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
        if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
          || (v9 = tip_details_GetKernelBaseModuleHandle(),
              v8 = GetProcAddress(v9, "TestControlReporting"),
              (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)v8) != 0) )
        {
          v8(0LL);
        }
      }
LABEL_23:
      tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v18);
      return;
  }
  v3 = (struct winrt::impl::shared_hstring_header *)(a3 - 98);
  if ( (unsigned int)v3 > 1 )
  {
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
      v3,
      (volatile signed __int32 *)a3,
      3u);
  }
}
