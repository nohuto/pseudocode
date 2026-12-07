/*
 * XREFs of ?Execute@BootUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState::Execute(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3)
{
  struct winrt::impl::shared_hstring_header *v3; // rcx
  volatile signed __int32 *v4; // rdx
  volatile signed __int32 *v5; // rbx
  _BYTE v6[56]; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v7; // [rsp+58h] [rbp-10h]
  unsigned int v8; // [rsp+80h] [rbp+18h] BYREF
  volatile signed __int32 *v9; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( a3 != 1 )
    {
      v3 = (struct winrt::impl::shared_hstring_header *)(a3 - 98);
      if ( (unsigned int)v3 > 1 )
      {
        winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
          v3,
          (volatile signed __int32 *)a3,
          2u);
      }
    }
  }
  else
  {
    v8 = 4;
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(0LL, a2, &v8);
    tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>(
      (struct wil::details::IFailureCallback *)v6,
      v4);
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v7 + 2)) )
    {
      v5 = v7;
      v9 = v7;
      if ( v7 )
      {
        _InterlockedIncrement(v7 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v5 + 2));
      std::wstring::operator=((void **)v5 + 36, L"BootUserInputNeededState::Execute, UserInputNeededState Attained");
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v9);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v6);
  }
}
