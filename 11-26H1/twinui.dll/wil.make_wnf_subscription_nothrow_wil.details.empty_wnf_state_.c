/*
 * XREFs of ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
WNF_USER_SUBSCRIPTION ***__fastcall wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        WNF_USER_SUBSCRIPTION ***a1,
        WNF_STATE_NAME *a2,
        __int64 a3,
        WNF_CHANGE_STAMP a4)
{
  WNF_USER_SUBSCRIPTION **v7; // r14
  WNF_USER_SUBSCRIPTION **v8; // rax
  WNF_USER_SUBSCRIPTION **CallbackContext; // rbx
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // edi
  int v12; // edi
  WNF_USER_SUBSCRIPTION ***result; // rax
  NTSTATUS v14; // eax
  ULONG BufferLength; // [rsp+40h] [rbp-20h] BYREF
  WNF_USER_SUBSCRIPTION **v16; // [rsp+48h] [rbp-18h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+A8h] [rbp+48h] BYREF

  ChangeStamp = a4;
  v7 = 0LL;
  v8 = (WNF_USER_SUBSCRIPTION **)operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  CallbackContext = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    *v8 = (WNF_USER_SUBSCRIPTION *)&wil::details::wnf_subscription_state<int>::`vftable';
    if ( *(_QWORD *)(a3 + 112) )
    {
      v8[16] = (WNF_USER_SUBSCRIPTION *)(v8 + 3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 112) + 16LL))(*(_QWORD *)(a3 + 112));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 112) + 24LL))(*(_QWORD *)(a3 + 112));
      *(_QWORD *)(a3 + 112) = 0LL;
    }
    else
    {
      v8[16] = 0LL;
    }
    v10 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferLength = 0;
      v14 = NtQueryWnfStateData(a2, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
      v12 = v14 | 0x10000000;
      if ( v14 < 0 && v12 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          952LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v12);
        goto LABEL_9;
      }
      v10 = ChangeStamp;
    }
    v16 = CallbackContext + 1;
    SubscriptionHandle = 0LL;
    v18 = 1;
    v11 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            (WNF_STATE_NAME)a2->Value,
            v10,
            _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    if ( v18 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        v16,
        SubscriptionHandle);
    }
    if ( v11 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x3C7,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
              (const char *)(unsigned int)v11);
LABEL_9:
      (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
      goto LABEL_10;
    }
    v7 = CallbackContext;
    v12 = 0;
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
LABEL_10:
  result = a1;
  if ( v12 < 0 )
  {
    *a1 = 0LL;
  }
  else
  {
    *a1 = v7;
  }
  return result;
}
