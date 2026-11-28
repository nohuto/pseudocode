/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::Start @ 0x1805B5B90
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805B4738 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18009F6BC (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180271004 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1802716A4 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged @ 0x180278ED0 (_anonymous_namespace_--AccountStatusMonitor--OnTokerBrokerStateChanged.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AccountStatusMonitorStarted@FileExplorerTelemetry@@SAXXZ @ 0x1805AD90C (-AccountStatusMonitorStarted@FileExplorerTelemetry@@SAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1805B72E0 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall anonymous_namespace_::AccountStatusMonitor::Start(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  wil::details *v7; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v9[14]; // [rsp+30h] [rbp-88h] BYREF

  v9[0] = off_18061DEB8;
  v9[1] = a1;
  v9[13] = v9;
  v3 = wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v7, a2, (__int64)v8);
  v5 = v3;
  if ( (_QWORD *)(a1 + 40) != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      a1 + 40,
      *v3);
    *v5 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    &v7,
    v4);
  wistd::function<bool (void)>::~function<bool (void)>((__int64)v8);
  anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged(a1);
  FileExplorerTelemetry::AccountStatusMonitorStarted(v6);
}
