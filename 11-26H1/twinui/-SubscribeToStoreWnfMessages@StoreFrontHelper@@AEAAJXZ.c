/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180073158
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ @ 0x18034F070 (-PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180073648 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073840 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800738C4 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_ @ 0x180101EE0 (wistd--__function--__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_--__func_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_ @ 0x1801B411C (_lambda_87f403e9fc1a74a18294241cbaea1d3b_--_lambda_87f403e9fc1a74a18294241cbaea1d3b_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StoreFrontHelper::SubscribeToStoreWnfMessages(StoreFrontHelper *this)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  Concurrency::details::_RefCounter *v12; // [rsp+20h] [rbp-E0h] BYREF
  StoreFrontHelper *v13; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v18; // [rsp+B0h] [rbp-50h]
  _BYTE v19[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v20[104]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  StoreFrontHelperTelemetry::TraceLoggingInfo("Subscribing to WNF_LM_APP_LICENSE_EVENT.");
  v13 = this;
  if ( this )
    (*(void (__fastcall **)(StoreFrontHelper *))(*(_QWORD *)this + 8LL))(this);
  v2 = lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_(v14, this, &v13);
  v21 = 0LL;
  v21 = wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__(
          v20,
          v2,
          v3,
          v2);
  v5 = *(_QWORD *)(v4 + 8);
  if ( v5 )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(&v12, &WNF_LM_APP_LICENSE_EVENT, v19, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 104,
    v6);
  if ( v12 )
    Concurrency::details::_RefCounter::_Destroy(v12);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
  if ( !*((_QWORD *)this + 13) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    (*(void (__fastcall **)(StoreFrontHelper *))(*(_QWORD *)this + 16LL))(this);
    return 2147942414LL;
  }
  v8 = (_QWORD *)lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_(v14, this, &v13);
  v16[0] = &off_1803D6018;
  v16[1] = *v8;
  v9 = v8 + 1;
  v17 = 0LL;
  if ( &v17 != v8 + 1 )
  {
    v17 = *v9;
    *v9 = 0LL;
  }
  v18 = v16;
  v10 = *v9;
  if ( *v9 )
  {
    *v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
          &v12,
          &WNF_LM_PACKAGE_SUSPEND_REQUIRED,
          v15,
          0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 112,
    v11);
  if ( v12 )
    Concurrency::details::_RefCounter::_Destroy(v12);
  if ( v18 )
    (*(void (__fastcall **)(_QWORD *))(*v18 + 24LL))(v18);
  if ( !*((_QWORD *)this + 14) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    (*(void (__fastcall **)(StoreFrontHelper *))(*(_QWORD *)this + 16LL))(this);
    return 2147942414LL;
  }
  (*(void (__fastcall **)(StoreFrontHelper *))(*(_QWORD *)this + 16LL))(this);
  return 0LL;
}
