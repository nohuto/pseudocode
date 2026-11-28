/*
 * XREFs of ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800374A0
 * Callers:
 *     ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800373DC (--$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800177C8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001C80C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073840 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180082B94 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUMicrophoneMuteWNFData@udk@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@01@@Z @ 0x1800B1EA0 (--$make_wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@details@wil@@YAJAEBU_WNF_STATE_NAME@.c)
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x1800B817C (--$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::RuntimeClassInitialize(_QWORD **pv)
{
  int v2; // eax
  unsigned int v3; // ebx
  void (__fastcall *v4)(_QWORD **, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  enum AgileReferenceOptions v6; // edx
  int Error; // eax
  __int64 v8; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 wnf_subscription; // rax
  __int64 v11; // r8
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  Concurrency::details::_RefCounter *v14; // rcx
  __int64 v15; // r8
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  Concurrency::details::_RefCounter *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  Concurrency::details::_RefCounter *v22; // [rsp+20h] [rbp-39h] BYREF
  struct IUnknown *v23; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v24[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall **v25)(); // [rsp+38h] [rbp-21h] BYREF
  _QWORD **v26; // [rsp+40h] [rbp-19h]
  __int64 (__fastcall ***v27)(); // [rsp+A0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(pv + 3),
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v23 = 0LL;
    v4 = (void (__fastcall *)(_QWORD **, GUID *, __int64 *))**pv;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v23);
    v4(pv, &GUID_00000000_0000_0000_c000_000000000046, v5);
    Error = AgileGitPtr::Initialize((AgileGitPtr *)(pv + 18), v6, &GUID_00000000_0000_0000_c000_000000000046, v23);
    v3 = Error;
    if ( Error >= 0 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(CAudioFlyoutController::s_TimerCallback, pv, 0LL);
      pv[33] = ThreadpoolTimer;
      if ( ThreadpoolTimer || (Error = ResultFromKnownLastError(), v3 = Error, Error >= 0) )
      {
        v25 = off_1803D5DF0;
        v26 = pv;
        v27 = &v25;
        wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>(&v22, &WNF_KSV_CAMERAPRIVACY, v24, 0LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 25,
          wnf_subscription);
        if ( v22 )
          Concurrency::details::_RefCounter::_Destroy(v22);
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        v12 = retaddr;
        if ( !pv[25] )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3A,
            (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x80004005LL);
        v25 = off_1803DD568;
        v26 = pv;
        v27 = &v25;
        v22 = 0LL;
        v13 = wil::details::make_wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(v12, v24, v11, &v22);
        v14 = 0LL;
        if ( v13 >= 0 )
          v14 = v22;
        v22 = v14;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 24,
          &v22);
        if ( v22 )
          Concurrency::details::_RefCounter::_Destroy(v22);
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        v16 = retaddr;
        if ( !pv[24] )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4D,
            (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x80004005LL);
        v25 = off_180408208;
        v26 = pv;
        v27 = &v25;
        v22 = 0LL;
        v17 = wil::details::make_wnf_subscription_state<udk::MicrophoneMuteWNFData>(v16, v24, v15, &v22);
        v18 = 0LL;
        if ( v17 >= 0 )
          v18 = v22;
        v22 = v18;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 26,
          &v22);
        if ( v22 )
          Concurrency::details::_RefCounter::_Destroy(v22);
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        if ( !pv[26] )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5D,
            (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x80004005LL);
        v25 = off_1804081B8;
        v26 = pv;
        v27 = &v25;
        v19 = wil::make_wnf_subscription_nothrow<unsigned long>(&v22, &WNF_SHEL_LOCKSCREEN_ACTIVE, v24, 0xFFFFFFFFLL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 27,
          v19);
        if ( v22 )
          Concurrency::details::_RefCounter::_Destroy(v22);
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        if ( !pv[27] )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6A,
            (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x8000FFFFLL);
        v25 = off_1804081E0;
        v26 = pv;
        v27 = &v25;
        v20 = wil::make_wnf_subscription_nothrow<unsigned long>(
                &v22,
                &WNF_LGHT_KEYBOARD_BACKLIGHT_BRIGHTNESS,
                v24,
                0xFFFFFFFFLL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 28,
          v20);
        if ( v22 )
          Concurrency::details::_RefCounter::_Destroy(v22);
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        if ( !pv[28] )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x76,
            (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x8000FFFFLL);
        v3 = 0;
        goto LABEL_34;
      }
      v8 = 43LL;
    }
    else
    {
      v8 = 39LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)Error);
LABEL_34:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23,
    (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
