/*
 * XREFs of ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180073648
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180073158 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator() @ 0x1800733C8 (_lambda_db1df62ae06f0ef0254980fa6ab22e26_--operator().c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1800734C0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800BD89C (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800BE2D4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008FA2C (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F1F90 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ****__fastcall wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        void (__fastcall ****a1)(void *, __int64),
        WNF_STATE_NAME *a2,
        __int64 a3,
        WNF_CHANGE_STAMP a4))(void *, __int64)
{
  void (__fastcall ***v7)(void *, __int64); // r14
  void (__fastcall ***v8)(void *, __int64); // rax
  void (__fastcall ***v9)(void *, __int64); // rbx
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // edi
  int v12; // edi
  void (__fastcall ****result)(void *, __int64); // rax
  NTSTATUS v14; // eax
  int CallbackContext; // [rsp+20h] [rbp-40h]
  ULONG BufferSize; // [rsp+40h] [rbp-20h] BYREF
  char *v17; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v19; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+A8h] [rbp+48h] BYREF

  ChangeStamp = a4;
  v7 = 0LL;
  v8 = (void (__fastcall ***)(void *, __int64))operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    *v8 = (void (__fastcall **)(void *, __int64))&wil::details::wnf_subscription_state<int>::`vftable';
    if ( *(_QWORD *)(a3 + 112) )
    {
      v8[16] = (void (__fastcall **)(void *, __int64))(v8 + 3);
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
      BufferSize = 0;
      v14 = NtQueryWnfStateData(a2, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
      v12 = v14 | 0x10000000;
      if ( v14 < 0 && v12 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B8,
          (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v12);
        goto LABEL_9;
      }
      v10 = ChangeStamp;
    }
    v17 = (char *)(v9 + 1);
    SubscriptionHandle = 0LL;
    v19 = 1;
    v11 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            *a2,
            v10,
            _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
            v9,
            0LL,
            0,
            0);
    if ( v19 )
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        v17,
        SubscriptionHandle);
    if ( v11 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x3C7,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
              (const char *)(unsigned int)v11,
              CallbackContext);
LABEL_9:
      (**v9)(v9, 1LL);
      goto LABEL_10;
    }
    v7 = v9;
    v12 = 0;
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
  }
LABEL_10:
  result = a1;
  if ( v12 < 0 )
    *a1 = 0LL;
  else
    *a1 = v7;
  return result;
}
