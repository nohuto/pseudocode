/*
 * XREFs of ?Execute@BootConnectingState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetLockImagePath@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 *     ?GetMaxConnectionTimeoutFromAdmin@CloudPCHelpers@@YAHXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::BootConnectingState::Execute(
        struct winrt::impl::shared_hstring_header *a1,
        __int64 a2,
        unsigned int a3)
{
  int MaxConnectionTimeoutFromAdmin; // eax
  void (__fastcall *v6)(struct winrt::impl::shared_hstring_header *, __int64, _QWORD *, __int64 *); // rbx
  __int64 v7; // r14
  _QWORD *v8; // rax
  volatile signed __int32 *v9; // rdx
  volatile signed __int32 *v10; // rbx
  void (__fastcall *v11)(struct winrt::impl::shared_hstring_header *, __int64, _QWORD *, __int64 *); // rbx
  _QWORD *LockImagePath; // rax
  volatile signed __int32 *v13[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[56]; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v15; // [rsp+78h] [rbp-8h]
  __int64 v16; // [rsp+B8h] [rbp+38h] BYREF

  if ( a3 == 1 )
  {
    v11 = *(void (__fastcall **)(struct winrt::impl::shared_hstring_header *, __int64, _QWORD *, __int64 *))(*(_QWORD *)a1 + 8LL);
    v16 = 1200000000LL;
    LockImagePath = winrt::Windows::Internal::Shell::implementation::Utils::GetLockImagePath(v13);
    v11(a1, a2, LockImagePath, &v16);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v13);
  }
  else
  {
    if ( a3 != 2 )
    {
      if ( a3 == 98 )
      {
        return;
      }
      if ( a3 - 99 > 1 )
      {
        winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
          a1,
          (volatile signed __int32 *)a3,
          0);
      }
    }
    MaxConnectionTimeoutFromAdmin = CloudPCHelpers::GetMaxConnectionTimeoutFromAdmin(a1);
    v6 = *(void (__fastcall **)(struct winrt::impl::shared_hstring_header *, __int64, _QWORD *, __int64 *))(*(_QWORD *)a1 + 8LL);
    v7 = MaxConnectionTimeoutFromAdmin;
    v16 = 600000000LL * MaxConnectionTimeoutFromAdmin;
    v8 = winrt::Windows::Internal::Shell::implementation::Utils::GetLockImagePath(v13);
    v6(a1, a2, v8, &v16);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v13);
    tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>(
      (struct wil::details::IFailureCallback *)v14,
      v9);
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v15 + 2)) )
    {
      v10 = v15;
      v16 = (__int64)v15;
      if ( v15 )
      {
        _InterlockedIncrement(v15 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
      *((_QWORD *)v10 + 45) = v7;
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((volatile signed __int32 **)&v16);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v14);
  }
}
