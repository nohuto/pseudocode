/*
 * XREFs of _lambda_e61605ece55422ba9fa5b55a2642b1df_::operator()_winrt::Windows::Foundation::IAsyncAction_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_e61605ece55422ba9fa5b55a2642b1df___::Invoke
 * Callees:
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1ShowFlyout@MeetAndChatTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?ErrorCode@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?Stop@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e61605ece55422ba9fa5b55a2642b1df_::operator()_winrt::Windows::Foundation::IAsyncAction_(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, __int64 *, __int64 *),
        int a3)
{
  __int64 *v6; // rdi
  int v7; // edx
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *v8; // rbx
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *v9[2]; // [rsp+20h] [rbp-2D8h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+30h] [rbp-2C8h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+180h] [rbp-178h] BYREF

  v6 = (__int64 *)(a1 + 8);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    a1 + 8,
    **(_DWORD **)(a1 + 280) == 1);
  v10[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::ShowFlyout::`vftable';
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)v6);
  v11[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::ShowFlyout::`vftable';
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::operator=(
    v6,
    (__int64)v10);
  MeetAndChatTelemetry::ShowFlyout::~ShowFlyout(v11);
  MeetAndChatTelemetry::ShowFlyout::~ShowFlyout(v10);
  if ( a3 == 3 )
  {
    v7 = *winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::ErrorCode(
            a2,
            v9);
  }
  else
  {
    winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager>::get(
      (__int64 *)a1,
      (struct IUnknown *)v9);
    v8 = v9[0];
    if ( v9[0] )
    {
      winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::UpdateFlyoutVisibility(v9[0]);
    }
    if ( v8 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v9);
    }
    v7 = 0;
  }
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v6,
    v7);
}
