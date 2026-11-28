/*
 * XREFs of _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator() @ 0x1800733C8
 * Callers:
 *     ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1800733A0 (-PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180073648 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073840 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()(struct CSearchSuggestionsProvider **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  Concurrency::details::_RefCounter *v5; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v7[8]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v8[13]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v9; // [rsp+A0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = *(_QWORD *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                    (_lambda_aec159daf75c9a566e43618f77172940_ *)v6,
                    *a1);
  v8[0] = off_1803D7F20;
  v8[1] = v2;
  v9 = v8;
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(&v5, &WNF_EDP_DIALOG_CANCEL, v7, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)*a1 + 144,
    v3);
  if ( v5 )
    Concurrency::details::_RefCounter::_Destroy(v5);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 24LL))(v9);
  if ( *((_QWORD *)*a1 + 18) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B6,
    (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
