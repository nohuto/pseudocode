/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_
 *     wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StoreFrontHelper::SubscribeToStoreWnfMessages(Concurrency::details::_RefCounter **this)
{
  __int64 *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  WNF_USER_SUBSCRIPTION ***v5; // rax
  _QWORD *v7; // rax
  __int64 *v8; // rdx
  __int64 v9; // rcx
  WNF_USER_SUBSCRIPTION ***v10; // rax
  Concurrency::details::_RefCounter *v11; // [rsp+20h] [rbp-E0h] BYREF
  Concurrency::details::_RefCounter **v12; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v17; // [rsp+B0h] [rbp-50h]
  _BYTE v18[8]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v19[13]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v20; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  StoreFrontHelperTelemetry::TraceLoggingInfo("Subscribing to WNF_LM_APP_LICENSE_EVENT.");
  v12 = this;
  if ( this )
  {
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 1))(this);
  }
  v2 = lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_(
         v13,
         (__int64)this,
         (__int64 *)&v12);
  v20 = 0LL;
  v20 = wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__(
          v19,
          v2);
  v4 = *(_QWORD *)(v3 + 8);
  if ( v4 )
  {
    *(_QWORD *)(v3 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (WNF_USER_SUBSCRIPTION ***)&v11,
         (WNF_STATE_NAME *)&WNF_LM_APP_LICENSE_EVENT,
         (__int64)v18,
         0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 13,
    (Concurrency::details::_RefCounter **)v5);
  if ( v11 )
  {
    Concurrency::details::_RefCounter::_Destroy(v11);
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v20 + 24LL))(v20);
  }
  if ( !this[13] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 2))(this);
    return 2147942414LL;
  }
  v7 = lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_(
         v13,
         (__int64)this,
         (__int64 *)&v12);
  v15[0] = &off_1803D6018;
  v15[1] = *v7;
  v8 = v7 + 1;
  v16 = 0LL;
  if ( &v16 != v7 + 1 )
  {
    v16 = *v8;
    *v8 = 0LL;
  }
  v17 = v15;
  v9 = *v8;
  if ( *v8 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
          (WNF_USER_SUBSCRIPTION ***)&v11,
          (WNF_STATE_NAME *)&WNF_LM_PACKAGE_SUSPEND_REQUIRED,
          (__int64)v14,
          0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 14,
    (Concurrency::details::_RefCounter **)v10);
  if ( v11 )
  {
    Concurrency::details::_RefCounter::_Destroy(v11);
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v17 + 24LL))(v17);
  }
  if ( !this[14] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 2))(this);
    return 2147942414LL;
  }
  (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 2))(this);
  return 0LL;
}
