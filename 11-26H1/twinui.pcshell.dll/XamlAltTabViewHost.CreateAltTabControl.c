/*
 * XREFs of ?CreateAltTabControl@XamlAltTabViewHost@@AEAAPE$AAVAltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0AltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??0AltTabViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModel@1234@@Z
 *     ??0Size@Foundation@Windows@@QEAA@MM@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??1?$ActivityData@VXamlSwitcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?Destroy@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VXamlSwitcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?set@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UseRoundedFocusVisuals@SwitcherControlBase@2345@UE$AAAX_N@Z
 *     ?StartActivity@CreateAltTabControl@XamlSwitcherTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall XamlAltTabViewHost::CreateAltTabControl(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  void **v6; // r9
  __int64 v7; // r14
  int v8; // eax
  int v9; // eax
  int v10; // eax
  Windows::Foundation::Size *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  void **v19; // r9
  __int64 v20; // rbx
  __int64 v21; // r12
  __int64 v22; // rcx
  __int64 v23; // r8
  void **v24; // r9
  __int64 v25; // rbx
  __int64 v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  void **v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  DWORD v36; // edx
  __int64 v37; // rbx
  __int64 (__fastcall ***v39)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+30h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-D0h]
  __int64 v42; // [rsp+40h] [rbp-C8h]
  __int64 v43; // [rsp+48h] [rbp-C0h]
  __int64 (__fastcall ***v44)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-B8h]
  void **v45; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v46[272]; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v47; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v48[48]; // [rsp+178h] [rbp+70h] BYREF

  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v45,
    (__int64)"CreateAltTabControl");
  v45 = &XamlSwitcherTelemetry::CreateAltTabControl::`vftable';
  XamlSwitcherTelemetry::CreateAltTabControl::StartActivity((XamlSwitcherTelemetry::CreateAltTabControl *)&v45);
  v2 = 0LL;
  v39 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
                                                               v4,
                                                               v3,
                                                               v5,
                                                               v6);
  v7 = __abi_winrt_ptr_ctor((__int64)v39);
  v43 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v39);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 88LL))(v7, 1LL);
  __abi_ThrowIfFailed(v8);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, 0LL);
  __abi_ThrowIfFailed(v9);
  v39 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152));
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)v7 + 56LL))(
          v7,
          v39);
  __abi_ThrowIfFailed(v10);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v39);
  v11 = Windows::Foundation::Size::Size((Windows::Foundation::Size *)&v40, 16.0, 16.0);
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))__abi_create_box<Windows::Foundation::Size>(*(_QWORD **)v11);
  v13 = (__int64)v12;
  v41 = v12;
  v14 = 0LL;
  v39 = 0LL;
  if ( v12 )
  {
    v15 = (**v12)(v12, &_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__, &v39);
    __abi_ThrowIfFailed(v15);
    v14 = (__int64)v39;
  }
  v42 = v14;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 136LL))(v7, v14);
  __abi_ThrowIfFailed(v16);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v14);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v13);
  v42 = 0LL;
  v20 = WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
          v17,
          v7,
          v18,
          v19);
  v42 = v20;
  v21 = __abi_winrt_ptr_ctor(v20);
  v42 = v21;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v20);
  v41 = 0LL;
  v25 = WindowsInternal::ComposableShell::Experiences::Switcher::AltTabViewModel::AltTabViewModel(v22, v21, v23, v24);
  v41 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
  v26 = __abi_winrt_ptr_ctor(v25);
  v41 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v25);
  v40 = 0LL;
  v31 = WindowsInternal::ComposableShell::Experiences::Switcher::AltTab::AltTab(v28, v27, v29, v30);
  v40 = v31;
  v32 = __abi_winrt_ptr_ctor(v31);
  v40 = v32;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v31);
  v39 = 0LL;
  if ( v32 )
  {
    v34 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v32)(
            v32,
            &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
            (__int64 *)&v39);
    __abi_ThrowIfFailed(v34);
    v2 = v39;
  }
  v44 = v2;
  LOBYTE(v33) = 1;
  _set__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__UseRoundedFocusVisuals_SwitcherControlBase_2345_UE_AAAX_N_Z(
    v2,
    v33);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v2);
  v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 64LL))(v32, v26);
  __abi_ThrowIfFailed(v35);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v45, v36);
  v37 = __abi_winrt_ptr_ctor(v32);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v32);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v26);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v21);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
  v45 = &XamlSwitcherTelemetry::CreateAltTabControl::`vftable';
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v45);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v48);
  wil::details::shared_object<wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v47);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v46);
  return v37;
}
