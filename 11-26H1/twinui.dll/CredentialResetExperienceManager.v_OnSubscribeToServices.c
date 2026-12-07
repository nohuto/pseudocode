/*
 * XREFs of ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CredentialResetExperienceManager::v_OnSubscribeToServices(
        Concurrency::details::_RefCounter **this,
        struct IServiceProvider *a2)
{
  WNF_USER_SUBSCRIPTION ***v3; // rax
  __int64 v4; // rcx
  WNF_USER_SUBSCRIPTION ***wnf_subscription; // rax
  Concurrency::details::_RefCounter *v7; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v10[13]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD *v11; // [rsp+A0h] [rbp+47h]

  v10[0] = off_1803DA050;
  v11 = v10;
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (WNF_USER_SUBSCRIPTION ***)&v7,
         (WNF_STATE_NAME *)&WNF_NGC_LAUNCH_PIN_RESET_SCENARIO,
         (__int64)v9,
         0xFFFFFFFF);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 45,
    (Concurrency::details::_RefCounter **)v3);
  if ( v7 )
  {
    Concurrency::details::_RefCounter::_Destroy(v7);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v11 + 24LL))(v11);
  }
  v4 = *(_QWORD *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                    (_lambda_aec159daf75c9a566e43618f77172940_ *)v8,
                    (struct CSearchSuggestionsProvider *)(this - 1));
  v10[0] = off_1803DD540;
  v10[1] = v4;
  v11 = v10;
  wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>(
                       (WNF_USER_SUBSCRIPTION ***)&v7,
                       &WNF_SHEL_LOCKSCREEN_ACTIVE,
                       (__int64)v9,
                       0xFFFFFFFF);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 46,
    (Concurrency::details::_RefCounter **)wnf_subscription);
  if ( v7 )
  {
    Concurrency::details::_RefCounter::_Destroy(v7);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v11 + 24LL))(v11);
  }
  return 0LL;
}
