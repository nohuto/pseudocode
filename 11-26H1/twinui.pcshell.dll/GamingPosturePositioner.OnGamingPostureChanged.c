/*
 * XREFs of ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?perform_delayed_initialization@GamingPosturePositioner@@UEAAXXZ
 *     CAsyncCallbackWithLambda__lambda_06e9a844b7124d01b1d3fd92ee0f56e2___::Invoke
 *     CAsyncCallbackWithLambda__lambda_54981fe6d81686fb634cf26ccc6441d4___::Invoke
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$make_wnf_subscription@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$OnGamingPostureChanged@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEA_N@Z
 *     ??$SetWindowAsFallbackForeground@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59118310@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?SetVisibility@GamingFallbackWindow@@QEAAX_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GamingPosturePositioner::OnGamingPostureChanged(GamingPosturePositioner *this, int a2)
{
  unsigned __int8 v3; // di
  wil::ActivityThreadWatcher *v4; // rax
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  int v9; // eax
  wil::details *v10; // rdx
  int v11; // eax
  HWINEVENTHOOK v12; // rax
  wil::details **wnf; // rax
  struct wil::details::wnf_subscription_state_base *v14; // rdx
  int idProcess; // [rsp+20h] [rbp-E0h]
  char v17[8]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details *v18; // [rsp+48h] [rbp-B8h] BYREF
  HWINEVENTHOOK v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[96]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[8]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v22[14]; // [rsp+C8h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v3 = a2 != 0;
  v17[0] = a2 != 0;
  v20[80] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v4 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
           (wil::ActivityThreadWatcher *)v21,
           "OnGamingPostureChanged");
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v20,
      (__int64)v4);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
    GamingPosturePositionerTelemetryProvider::OnGamingPostureChanged<bool &>(v17);
  }
  if ( *((_QWORD *)this + 111) && *((_BYTE *)this + 784) != v3 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v6 = GamingPosturePositionerTelemetryProvider::Provider(v5);
      if ( *(_DWORD *)v6 > 4u )
      {
        LODWORD(v18) = v3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)v6,
          byte_18086254F,
          0LL,
          v7,
          (__int64)&v18);
      }
    }
    v8 = 0LL;
    if ( v3 )
    {
      v8 = 4LL;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 25) + 56LL))(
           *((_QWORD *)this + 25),
           4LL,
           v8);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2581LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v9,
        idProcess);
    }
    GamingFallbackWindow::SetVisibility(*((GamingFallbackWindow **)this + 113), v3);
    if ( v3 )
    {
      v10 = *(wil::details **)(*((_QWORD *)this + 113) + 24LL);
    }
    else
    {
      v10 = 0LL;
    }
    v18 = v10;
    v11 = (*(__int64 (__fastcall **)(_QWORD, wil::details *, _QWORD))(**((_QWORD **)this + 28) + 56LL))(
            *((_QWORD *)this + 28),
            v10,
            0LL);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2587LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v11);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::SetWindowAsFallbackForeground<HWND__ * &>((__int64 *)&v18);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59118310>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59118310>::GetImpl'::`2'::impl) )
    {
      if ( v3 )
      {
        v12 = SetWinEventHook(
                0x20u,
                0x20u,
                0LL,
                (WINEVENTPROC)lambda_fe44875c696bc544c1b0599fc0c72566_::_lambda_invoker_cdecl_,
                0,
                0,
                0);
        v19[0] = v12;
        if ( (HWINEVENTHOOK *)((char *)this + 168) != v19 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
            (HWINEVENTHOOK *)this + 21,
            v12);
          v19[0] = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>(v19);
        v22[0] = off_180792E80;
        v22[13] = v22;
        wnf = (wil::details **)wil::make_wnf_subscription<unsigned long>(
                                 &v18,
                                 &WNF_SHEL_LOCKSCREEN_ACTIVE,
                                 (__int64)v21,
                                 0xFFFFFFFF);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          (wil::details **)this + 20,
          wnf);
        if ( v18 )
        {
          wil::details::delete_wnf_subscription_state(v18, v14);
        }
        wistd::function<bool (long)>::~function<bool (long)>((__int64)v21);
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (void (__fastcall ****)(_QWORD, __int64))this + 20,
          0LL);
        wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
          (HWINEVENTHOOK *)this + 21,
          0LL);
      }
    }
    *((_BYTE *)this + 784) = v3;
  }
  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v20);
  return 0LL;
}
