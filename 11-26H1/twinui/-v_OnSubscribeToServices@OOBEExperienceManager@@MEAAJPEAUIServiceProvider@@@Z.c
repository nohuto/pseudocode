/*
 * XREFs of ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1800F8CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073840 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x1800B0A44 (--$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A.c)
 *     wistd::function_void___cdecl(unsigned_short_const___unsigned___int64)_::function_void___cdecl(unsigned_short_const___unsigned___int64)___lambda_4c5c73e35d5656749a20c40f00e0f557__void_ @ 0x1800F8D8C (wistd--function_void___cdecl(unsigned_short_const___unsigned___int64)_--function_void___cdecl(un.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnSubscribeToServices(
        Concurrency::details::_RefCounter **this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  ULONG v4; // r8d
  int wnf_array_subscription; // eax
  Concurrency::details::_RefCounter *v6; // rcx
  Concurrency::details::_RefCounter *v8; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v9[112]; // [rsp+28h] [rbp-90h] BYREF
  __int64 v10; // [rsp+98h] [rbp-20h]

  wistd::function_void___cdecl_unsigned_short_const___unsigned___int64__::function_void___cdecl_unsigned_short_const___unsigned___int64____lambda_4c5c73e35d5656749a20c40f00e0f557__void_(
    v9,
    0LL);
  v8 = 0LL;
  wnf_array_subscription = wil::details::make_wnf_array_subscription_state<unsigned short>(v3, (__int64)v9, v4, &v8);
  v6 = 0LL;
  if ( wnf_array_subscription >= 0 )
    v6 = v8;
  v8 = v6;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 48,
    &v8);
  if ( v8 )
    Concurrency::details::_RefCounter::_Destroy(v8);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  return 0LL;
}
