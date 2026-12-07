/*
 * XREFs of ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?replace@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 *     __security_check_cookie
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___CWindowList::RegisterTransparencySystemPolicyChangeEvent_::_2_::_lambda_1__void_
 */

__int64 __fastcall CWindowList::RegisterTransparencySystemPolicyChangeEvent(wil::details **this)
{
  __int64 v2; // rdx
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details *v6; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v7[120]; // [rsp+28h] [rbp-90h] BYREF

  wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______CWindowList::RegisterTransparencySystemPolicyChangeEvent_::_2_::_lambda_1__void_(
    (CFadeOut *)v7,
    (__int64)this);
  wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<int>(
                                        &v6,
                                        v2,
                                        (const struct std::nothrow_t *)v7);
  if ( this + 82 != wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::replace(
      this + 82,
      wnf_subscription);
  }
  if ( v6 )
  {
    wil::details::delete_wnf_subscription_state(v6, v4);
  }
  wistd::function<void (int const &)>::~function<void (int const &)>((__int64)v7);
  return 0LL;
}
