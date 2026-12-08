/*
 * XREFs of ?CreateGamingTaskViewControl@XamlGamingTaskViewHost@@AEAAPE$AAVGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0GamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??0GamingTaskViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModel@1234@_N@Z
 *     ??0Size@Foundation@Windows@@QEAA@MM@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??1CreateGamingTaskViewControl@XamlSwitcherTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?set@ItemIconSize@__ISwitchItemListViewModelArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXPE$AAU?$IBox@VSize@Foundation@Windows@@@Platform@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEB_W1PEAK@Z
 *     ?StartActivity@CreateGamingTaskViewControl@XamlSwitcherTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall XamlGamingTaskViewHost::CreateGamingTaskViewControl(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  void **v5; // r9
  struct IUnknown *v6; // rbx
  struct IUnknown *v7; // r12
  char v8; // si
  int v9; // eax
  int v10; // eax
  int v11; // eax
  Windows::Foundation::Size *v12; // rax
  struct IUnknown *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  void **v16; // r9
  struct IUnknown *v17; // rbx
  struct IUnknown *v18; // r15
  const wchar_t *v19; // rdx
  HKEY v20; // rcx
  const wchar_t *v21; // r8
  __int64 v22; // rcx
  void **v23; // r9
  struct IUnknown *v24; // rbx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  void **v29; // r9
  struct IUnknown *v30; // rbx
  int v31; // eax
  DWORD v32; // edx
  __int64 v33; // rbx
  struct IUnknown *v35; // [rsp+20h] [rbp-E0h]
  struct IUnknown *v36; // [rsp+20h] [rbp-E0h]
  unsigned int v37; // [rsp+28h] [rbp-D8h] BYREF
  struct IUnknown *v38; // [rsp+30h] [rbp-D0h]
  struct IUnknown *v39; // [rsp+38h] [rbp-C8h]
  struct IUnknown *v40; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v41[44]; // [rsp+50h] [rbp-B0h] BYREF

  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v41,
    (__int64)"CreateGamingTaskViewControl");
  v41[0] = (volatile signed __int32 *)&XamlSwitcherTelemetry::CreateGamingTaskViewControl::`vftable';
  XamlSwitcherTelemetry::CreateGamingTaskViewControl::StartActivity((XamlSwitcherTelemetry::CreateGamingTaskViewControl *)v41);
  v6 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
                            v3,
                            v2,
                            v4,
                            v5);
  v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(v6);
  v39 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  v8 = 1;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v7->lpVtbl[3].Release)(v7, 1LL);
  __abi_ThrowIfFailed(v9);
  v10 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))v7->lpVtbl[3].QueryInterface)(v7, 0LL);
  __abi_ThrowIfFailed(v10);
  v40 = (struct IUnknown *)to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 232));
  v11 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))v7->lpVtbl[2].AddRef)(v7, v40);
  __abi_ThrowIfFailed(v11);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v40);
  v12 = Windows::Foundation::Size::Size((Windows::Foundation::Size *)&v40, 32.0, 32.0);
  v35 = (struct IUnknown *)__abi_create_box<Windows::Foundation::Size>(*(_QWORD **)v12);
  v13 = (struct IUnknown *)__abi_winrt_cast_to(
                             0,
                             v35,
                             (__int64)&_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__);
  WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemListViewModelArgsPublicNonVirtuals::ItemIconSize::set(
    (__int64)v7,
    (__int64)v13);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v13);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v35);
  v17 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
                             v14,
                             (__int64)v7,
                             v15,
                             v16);
  v18 = (struct IUnknown *)__abi_winrt_ptr_ctor(v17);
  v38 = v18;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v17);
  v37 = 0;
  if ( SHRegGetDWORD(v20, v19, v21, &v37) < 0 || !v37 )
  {
    v8 = 0;
  }
  v24 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskViewModel::GamingTaskViewModel(
                             v22,
                             (__int64)v18,
                             v8,
                             v23);
  __abi_winrt_ptr_assign((_QWORD *)(a1 + 224), (__int64)v24);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v24);
  v25 = operator new(128LL);
  v25[15] = a1;
  *v25 = XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__ResumeCoro_1;
  *((_DWORD *)v25 + 2) = 65538;
  *((_BYTE *)v25 + 112) = 0;
  XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__ResumeCoro_1((__int64)v25);
  v30 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView::GamingTaskView(
                             v27,
                             v26,
                             v28,
                             v29);
  v36 = (struct IUnknown *)__abi_winrt_ptr_ctor(v30);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v30);
  v31 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))v36->lpVtbl[2].Release)(v36, *(_QWORD *)(a1 + 224));
  __abi_ThrowIfFailed(v31);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v41, v32);
  v33 = __abi_winrt_ptr_ctor(v36);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v36);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v18);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
  XamlSwitcherTelemetry::CreateGamingTaskViewControl::~CreateGamingTaskViewControl(v41);
  return v33;
}
