/*
 * XREFs of ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 * Callers:
 *     ?CreateAltTabControl@XamlAltTabViewHost@@AEAAPE$AAVAltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 *     ?CreateGamingTaskViewControl@XamlGamingTaskViewHost@@AEAAPE$AAVGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 *     ?CreateListViewModel@TaskViewFrame@@AEAAPE$AAVSwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?get@ListViewModel@__ITaskViewTimelineViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVSwitchItemListViewModel@3456@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  struct IUnknown *v4; // rbx
  int ActivationFactoryByPCWSTR; // eax
  struct IUnknown *v6; // rax
  struct IUnknown *v7; // rsi
  struct IUnknown *v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+28h] [rbp-10h]
  int v13; // [rsp+2Ch] [rbp-Ch]
  struct IUnknown *v14; // [rsp+60h] [rbp+28h] BYREF
  struct IUnknown *v15; // [rsp+68h] [rbp+30h] BYREF
  struct IUnknown *v16; // [rsp+70h] [rbp+38h]
  struct IUnknown *v17; // [rsp+78h] [rbp+40h]

  v11 = 53LL;
  v4 = 0LL;
  v12 = 192;
  v13 = 1174405120;
  v14 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"WindowsInternal.ComposableShell.Experiences.Switcher.SwitchItemListViewModelArgs",
                                (struct Platform::Guid *)&v11,
                                (void **)&v14,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  v6 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::__ITaskViewTimelineViewModelPublicNonVirtuals::ListViewModel::get((__int64)v14);
  v7 = v6;
  v16 = v6;
  v15 = 0LL;
  if ( v6
    && !((unsigned __int64 (__fastcall *)(struct IUnknown *, void *, struct IUnknown **))v6->lpVtbl->QueryInterface)(
          v6,
          &_uuidof__AVSwitchItemListViewModelArgs_Switcher_Experiences_ComposableShell_WindowsInternal__,
          &v15) )
  {
    __abi_ThrowIfFailed(0);
    v4 = v15;
  }
  v17 = v4;
  v8 = (struct IUnknown *)__abi_winrt_ptr_ctor(v4);
  v17 = v8;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
  v9 = __abi_winrt_ptr_ctor(v8);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v8);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v14);
  return v9;
}
