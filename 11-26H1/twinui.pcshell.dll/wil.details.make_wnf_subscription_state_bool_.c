/*
 * XREFs of ??$make_wnf_subscription_state@_N@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@KPEAPEAU?$wnf_subscription_state@_N@01@@Z
 * Callers:
 *     ??$make_wnf_subscription_nothrow@_N@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@K@Z
 * Callees:
 *     ??0?$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<bool>(__int64 a1, __int64 a2, ULONG a3, _QWORD *a4)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  _QWORD *CallbackContext; // rdi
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
  v6 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (CallbackContext = wil::details::wnf_subscription_state<bool>::wnf_subscription_state<bool>(v6, a2)) == 0LL )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    return v7;
  }
  v10 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferLength = 0;
    v12 = NtQueryWnfStateData(&WNF_TMCN_ISTABLETPOSTURE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
    v7 = v12 | 0x10000000;
    if ( v12 < 0 && v7 != -805306333 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)v7);
LABEL_14:
      (*(void (__fastcall **)(_QWORD *, __int64))*CallbackContext)(CallbackContext, 1LL);
      return v7;
    }
    v10 = ChangeStamp;
  }
  v14 = (WNF_USER_SUBSCRIPTION **)(CallbackContext + 1);
  SubscriptionHandle = 0LL;
  v16 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_TMCN_ISTABLETPOSTURE,
          v10,
          _lambda_9504f3500b9dc45adde9f8fc6017a36d_::_lambda_invoker_cdecl_,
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
           (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v11);
    goto LABEL_14;
  }
  *a4 = CallbackContext;
  return 0LL;
}
