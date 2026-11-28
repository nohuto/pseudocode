/*
 * XREFs of ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180082B94
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800374A0 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180072FE8 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@@Z @ 0x180082D50 (--0-$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBK@Z@wistd@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008FA2C (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F1F90 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ****__fastcall wil::make_wnf_subscription_nothrow<unsigned long>(
        void (__fastcall ****a1)(void *, __int64),
        WNF_STATE_NAME *a2,
        __int64 a3,
        WNF_CHANGE_STAMP a4))(void *, __int64)
{
  void (__fastcall ***v7)(void *, __int64); // r14
  void *v8; // rax
  void (__fastcall ***v9)(void *, __int64); // rsi
  int v10; // ebx
  void (__fastcall ****result)(void *, __int64); // rax
  WNF_CHANGE_STAMP v12; // r8d
  NTSTATUS v13; // ebx
  NTSTATUS v14; // eax
  int CallbackContext; // [rsp+20h] [rbp-40h]
  ULONG BufferSize; // [rsp+40h] [rbp-20h] BYREF
  char *v17; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v19; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+98h] [rbp+38h] BYREF

  ChangeStamp = a4;
  v7 = 0LL;
  v8 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8
    || (v9 = (void (__fastcall ***)(void *, __int64))wil::details::wnf_subscription_state<unsigned long>::wnf_subscription_state<unsigned long>(
                                                       v8,
                                                       a3)) == 0LL )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    goto LABEL_4;
  }
  v12 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v14 = NtQueryWnfStateData(a2, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
    v10 = v14 | 0x10000000;
    if ( v14 < 0 && v10 != -805306333 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B8,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v10);
      goto LABEL_11;
    }
    v12 = ChangeStamp;
  }
  v17 = (char *)(v9 + 1);
  SubscriptionHandle = 0LL;
  v19 = 1;
  v13 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          *a2,
          v12,
          _lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_,
          v9,
          0LL,
          0,
          0);
  if ( v19 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v17,
      SubscriptionHandle);
  if ( v13 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v13,
            CallbackContext);
LABEL_11:
    (**v9)(v9, 1LL);
    goto LABEL_4;
  }
  v7 = v9;
  v10 = 0;
LABEL_4:
  result = a1;
  if ( v10 < 0 )
    *a1 = 0LL;
  else
    *a1 = v7;
  return result;
}
