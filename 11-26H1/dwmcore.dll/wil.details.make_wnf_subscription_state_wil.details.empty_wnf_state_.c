/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 * Callers:
 *     ?RegisterMonitorPowerNotification@CComposition@@IEAAJXZ
 * Callees:
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        WNF_USER_SUBSCRIPTION ***a4)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  WNF_USER_SUBSCRIPTION **CallbackContext; // rdi
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // ebx
  NTSTATUS v12; // eax
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  WNF_USER_SUBSCRIPTION **v14; // [rsp+48h] [rbp-18h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferLength; // [rsp+80h] [rbp+20h] BYREF

  BufferLength = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = MIDL_user_allocate(0x88uLL);
  if ( !v6
    || (CallbackContext = (WNF_USER_SUBSCRIPTION **)wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                                                      v6,
                                                      a2)) == 0LL )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil/resource.h",
      (const char *)0x8007000ELL);
    return v7;
  }
  v10 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferLength = 0;
    v12 = NtQueryWnfStateData(&WNF_PO_MODERN_STANDBY_EXIT_INITIATED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
    v7 = v12 | 0x10000000;
    if ( v12 < 0 && v7 != -805306333 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil/resource.h",
        (const char *)v7);
      goto LABEL_10;
    }
    v10 = ChangeStamp;
  }
  v14 = CallbackContext + 1;
  SubscriptionHandle = 0LL;
  v16 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_PO_MODERN_STANDBY_EXIT_INITIATED,
          v10,
          `wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v16 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v14,
      SubscriptionHandle);
  }
  if ( v11 < 0 )
  {
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3C7,
           (__int64)"onecore\\internal\\sdk\\inc\\wil/resource.h",
           (const char *)(unsigned int)v11);
LABEL_10:
    (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
    return v7;
  }
  *a4 = CallbackContext;
  return 0LL;
}
