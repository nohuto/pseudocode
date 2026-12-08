/*
 * XREFs of ?CreateListViewModel@TaskViewFrame@@AEAAPE$AAVSwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0Size@Foundation@Windows@@QEAA@MM@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?set@ItemIconSize@__ISwitchItemListViewModelArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXPE$AAU?$IBox@VSize@Foundation@Windows@@@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TaskViewFrame::CreateListViewModel(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  BOOL v5; // esi
  struct IUnknown *v6; // rbx
  struct IUnknown *v7; // r14
  struct IUnknown *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  Windows::Foundation::Size *v13; // rax
  struct IUnknown *v14; // rax
  struct IUnknown *v15; // rdi
  struct IUnknown *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  void **v20; // r9
  struct IUnknown *v21; // rdi
  __int64 v22; // rbx
  struct IUnknown *v24; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v25; // [rsp+68h] [rbp+38h]
  char v26; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown *v27; // [rsp+78h] [rbp+48h]

  v5 = (*(_DWORD *)(a1 + 64) & 1) == 0;
  v24 = 0LL;
  v6 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
                            a1,
                            a2,
                            a3,
                            a4);
  v24 = v6;
  v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(v6);
  v25 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  v8 = (struct IUnknown *)to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 88));
  v24 = v8;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))v7->lpVtbl[2].AddRef)(v7, v8);
  __abi_ThrowIfFailed(v9);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v8);
  LOBYTE(v10) = 1;
  v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v7->lpVtbl[3].QueryInterface)(v7, v10);
  __abi_ThrowIfFailed(v11);
  v12 = ((__int64 (__fastcall *)(struct IUnknown *, BOOL))v7->lpVtbl[3].Release)(v7, v5);
  __abi_ThrowIfFailed(v12);
  v13 = Windows::Foundation::Size::Size((Windows::Foundation::Size *)&v26, 16.0, 16.0);
  v14 = (struct IUnknown *)__abi_create_box<Windows::Foundation::Size>(*(_QWORD **)v13);
  v15 = v14;
  v27 = v14;
  v16 = 0LL;
  v24 = 0LL;
  if ( v14 )
  {
    v17 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, struct IUnknown **))v14->lpVtbl->QueryInterface)(
            v14,
            &_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__,
            &v24);
    __abi_ThrowIfFailed(v17);
    v16 = v24;
  }
  WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemListViewModelArgsPublicNonVirtuals::ItemIconSize::set(
    (__int64)v7,
    (__int64)v16);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v16);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v15);
  v24 = 0LL;
  v21 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
                             v18,
                             (__int64)v7,
                             v19,
                             v20);
  v24 = v21;
  v22 = __abi_winrt_ptr_ctor(v21);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v21);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
  return v22;
}
