/*
 * XREFs of ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800C6C90
 * Callers:
 *     ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800E477C (--$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BFD4C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1800C0158 (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 *     ??1?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ @ 0x1800C0528 (--1-$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIAudioFlyoutController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E4600 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800E4600.c)
 *     ??$Initialize@UIUnknown@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Z @ 0x1800F34F4 (--$Initialize@UIUnknown@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::RuntimeClassInitialize(wil::details **this)
{
  int v2; // eax
  volatile int *v3; // rdx
  unsigned int v4; // ebx
  void (__fastcall *v5)(wil::details **, GUID *, CEdgeUiInput **); // rbx
  int v6; // eax
  __int64 v7; // rcx
  ULONG v8; // r8d
  int wnf_array_subscription; // eax
  wil::details *v10; // rcx
  struct wil::details::wnf_subscription_state_base *v11; // rdx
  volatile int *v12; // rdx
  CEdgeUiInput *v14; // [rsp+20h] [rbp-69h] BYREF
  wil::details *v15; // [rsp+28h] [rbp-61h] BYREF
  __int64 v16; // [rsp+30h] [rbp-59h] BYREF
  __int64 v17; // [rsp+38h] [rbp-51h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-49h] BYREF
  void **v19; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v20[88]; // [rsp+68h] [rbp-21h] BYREF
  void ***v21; // [rsp+C0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v18[0] = GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465;
  v18[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(this + 2),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v18,
         1u);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x68,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v3);
    v5 = *(void (__fastcall **)(wil::details **, GUID *, CEdgeUiInput **))*this;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        this,
        &GUID_00000000_0000_0000_c000_000000000046,
        &v14);
    else
      v5(this, &GUID_00000000_0000_0000_c000_000000000046, &v14);
    v16 = 0LL;
    v6 = AgileGitPtr::Initialize<IUnknown>(&v16, &v14);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v17, (const struct AgileGitPtr *)&v16);
      v21 = 0LL;
      v19 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)v20, (const struct AgileGitPtr *)&v17);
      v21 = &v19;
      wnf_array_subscription = wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
                                 v7,
                                 (__int64)&v19,
                                 v8,
                                 &v15);
      v10 = 0LL;
      if ( wnf_array_subscription >= 0 )
        v10 = v15;
      v15 = v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        this + 16,
        &v15);
      if ( v15 )
        wil::details::delete_wnf_subscription_state(v15, v11);
      wistd::function<void (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long)>::~function<void (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long)>((__int64)&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( !this[16] )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v12);
  }
  return v4;
}
