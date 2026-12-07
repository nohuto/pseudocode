/*
 * XREFs of ??$make_wnf_subscription_state@$$BY0CA@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEAY0CA@$$CBE@Z@wistd@@KPEAPEAU?$wnf_subscription_state@$$BY0CA@E@01@@Z
 * Callers:
 *     ??$make_wnf_subscription@$$BY0CA@E@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEAY0CA@$$CBE@Z@wistd@@K@Z
 *     ??$make_wnf_subscription_nothrow@$$BY0CA@E@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEAY0CA@$$CBE@Z@wistd@@K@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<unsigned char [32]>(
        PCWNF_STATE_NAME StateName,
        __int64 a2,
        ULONG a3,
        WNF_USER_SUBSCRIPTION ***a4)
{
  WNF_USER_SUBSCRIPTION **v7; // rax
  WNF_USER_SUBSCRIPTION **CallbackContext; // rdi
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // ebx
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  WNF_USER_SUBSCRIPTION **v15; // [rsp+48h] [rbp-18h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG BufferLength; // [rsp+90h] [rbp+30h] BYREF

  BufferLength = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v7 = (WNF_USER_SUBSCRIPTION **)operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  CallbackContext = v7;
  if ( v7 )
  {
    v7[1] = 0LL;
    *v7 = (WNF_USER_SUBSCRIPTION *)&wil::details::wnf_subscription_state<_EA_EVENT_HEADER>::`vftable';
    if ( *(_QWORD *)(a2 + 112) )
    {
      v7[16] = (WNF_USER_SUBSCRIPTION *)(v7 + 3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 16LL))(*(_QWORD *)(a2 + 112));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
      *(_QWORD *)(a2 + 112) = 0LL;
    }
    else
    {
      v7[16] = 0LL;
    }
    v9 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferLength = 0;
      v13 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
      v12 = v13 | 0x10000000;
      if ( v13 < 0 && v12 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          952LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)v12);
        (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
        return v12;
      }
      v9 = ChangeStamp;
    }
    v15 = CallbackContext + 1;
    SubscriptionHandle = 0LL;
    v17 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            (WNF_STATE_NAME)StateName->Value,
            v9,
            (PWNF_USER_CALLBACK)_lambda_024856d2eaa26e7e4864a7fffc39e281_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    if ( v17 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        v15,
        SubscriptionHandle);
    }
    if ( v10 >= 0 )
    {
      *a4 = CallbackContext;
      return 0LL;
    }
    v12 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v10);
    (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
  }
  return v12;
}
