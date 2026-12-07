/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 * Callers:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ?RegisterForCompositionCapabilitiesChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ
 *     ?SubscribeEvents@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 *     ?SubscribeToColorOverrideStateChange@DesktopBlueLightReductionManager@@AEAAXXZ
 *     ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 *     ?SubscribeToWNFForBackgroundImage@CVirtualDesktopManager@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        PCWNF_STATE_NAME StateName,
        __int64 a2,
        WNF_CHANGE_STAMP a3,
        WNF_USER_SUBSCRIPTION ***a4)
{
  WNF_USER_SUBSCRIPTION **v7; // rax
  WNF_USER_SUBSCRIPTION **CallbackContext; // rdi
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // ebx
  unsigned int v11; // ebx
  NTSTATUS v13; // eax
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+A0h] [rbp+40h] BYREF
  ULONG BufferLength; // [rsp+A8h] [rbp+48h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = (WNF_USER_SUBSCRIPTION **)operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  CallbackContext = v7;
  if ( !v7 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    return v11;
  }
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
    v11 = v13 | 0x10000000;
    if ( v13 < 0 && v11 != -805306333 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)v11);
      (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
      return v11;
    }
    v9 = ChangeStamp;
  }
  SubscriptionHandle = 0LL;
  v15 = 1;
  v10 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          (WNF_STATE_NAME)StateName->Value,
          v9,
          _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v15 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      CallbackContext + 1,
      SubscriptionHandle);
  }
  if ( v10 < 0 )
  {
    v11 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v10);
    (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
    return v11;
  }
  *a4 = CallbackContext;
  return 0LL;
}
