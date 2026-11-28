/*
 * XREFs of ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1800C0158
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800C6C90 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800C024C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??0?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@@Z @ 0x1800C0488 (--0-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV-$fu.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  void *v6; // rax
  char *CallbackContext; // rdi
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // esi
  NTSTATUS v11; // esi
  __int64 v13; // rdx
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  char *v15; // [rsp+48h] [rbp-20h] BYREF
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-18h] BYREF
  char v17; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferSize; // [rsp+80h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = (char *)wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
                                v6,
                                a2);
  else
    CallbackContext = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))CallbackContext;
  if ( CallbackContext )
  {
    v9 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferSize = 0;
      v11 = NtQueryWnfStateData(&WNF_KSV_STREAMSTATE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -805306333 )
      {
        v13 = 58LL;
        goto LABEL_17;
      }
      v9 = ChangeStamp;
    }
    SubscriptionHandle = 0LL;
    v15 = CallbackContext + 8;
    v17 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_KSV_STREAMSTATE,
            v9,
            (PWNF_USER_CALLBACK)lambda_251b1381c9cf705047b5eb367dfe62bc_::_helper_func_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(&v15);
    v11 = v10 | 0x10000000;
    if ( v11 >= 0 )
    {
      v8 = 0LL;
      *a4 = CallbackContext;
      v11 = 0;
      goto LABEL_7;
    }
    v13 = 67LL;
  }
  else
  {
    v11 = -2147024882;
    v13 = 51LL;
  }
LABEL_17:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)v11);
LABEL_7:
  if ( v8 )
    (**v8)(v8, 1LL);
  return (unsigned int)v11;
}
