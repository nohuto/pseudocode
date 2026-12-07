/*
 * XREFs of ?SubscribeToWNFForBackgroundImage@CVirtualDesktopManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIUnknown@@PEAUIVirtualDesktopLock@@@Z
 * Callees:
 *     ??$GetWeakReference@VCVirtualDesktopManager@@@details@wil@@YAJPEAVCVirtualDesktopManager@@PEAPEAUIWeakReference@@@Z
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_2ac7e78171f5987cb68832f690693247__void_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopManager::SubscribeToWNFForBackgroundImage(wil::details **this, __int64 a2, char a3)
{
  _QWORD *v4; // rax
  int v5; // eax
  wil::details *v6; // rcx
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  wil::details *v9; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10; // [rsp+28h] [rbp-41h] BYREF
  __int64 v11; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v12[14]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+47h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    1u,
    a3);
  v10 = 0LL;
  wil::details::GetWeakReference<CVirtualDesktopManager>((__int64)this, &v10);
  v4 = lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_(&v11, (__int64)this, &v10);
  wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_2ac7e78171f5987cb68832f690693247__void_(
    v12,
    v4);
  v9 = 0LL;
  v5 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         &WNF_SHEL_BACKGROUND_IMAGE_CHANGED,
         (__int64)v12,
         0xFFFFFFFF,
         (WNF_USER_SUBSCRIPTION ***)&v9);
  v6 = 0LL;
  if ( v5 >= 0 )
  {
    v6 = v9;
  }
  v9 = v6;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 22,
    &v9);
  if ( v9 )
  {
    wil::details::delete_wnf_subscription_state(v9, v7);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
