/*
 * XREFs of ?Execute@BootConnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::BootConnectedState::Execute(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3)
{
  struct winrt::impl::shared_hstring_header *v3; // rcx
  volatile signed __int32 *v4; // rdx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  _BYTE v9[56]; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp-8h]
  unsigned int v11; // [rsp+80h] [rbp+20h] BYREF
  volatile signed __int32 *v12; // [rsp+88h] [rbp+28h] BYREF

  if ( a3 )
  {
    if ( a3 != 2 )
    {
      v3 = (struct winrt::impl::shared_hstring_header *)(a3 - 98);
      if ( (unsigned int)v3 > 1 )
      {
        winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
          v3,
          (volatile signed __int32 *)a3,
          1u);
      }
    }
  }
  else
  {
    v11 = 3;
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(0LL, a2, &v11);
    tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>(
      (struct wil::details::IFailureCallback *)v9,
      v4);
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v10 + 2)) )
    {
      v5 = v10;
      v12 = v10;
      if ( v10 )
      {
        _InterlockedIncrement(v10 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v5 + 2));
      std::wstring::operator=((void **)v5 + 36, L"BootConnectedState::Execute, CloudPC Connected Successfully");
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v12);
      v6 = v10;
      v12 = v10;
      if ( v10 )
      {
        _InterlockedIncrement(v10 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
      *((_BYTE *)v6 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v12);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v10 + 2));
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v9);
  }
}
