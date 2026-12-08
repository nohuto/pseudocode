/*
 * XREFs of ?CreateAndAppendTaskGroupVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 * Callers:
 *     ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$from_cx@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@@YA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??$from_cx@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@winrt@@@@YA?AUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??0?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@QE$AAA@XZ
 *     ??0SwitcherContextMenuItem@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVString@Platform@@IPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@0@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_cast_use_helper@@YAPE$AAVObject@Platform@@_NPEAXAEBU_GUID@@PEAU__abi_IUnknown@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAVString@Platform@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateInstance@__IAltTabViewModelFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVAltTabViewModel@2345@PE$AAVSwitchItemListViewModel@2345@@Z
 *     ?get@Name@IVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UE$AAAPE$AAVString@Platform@@XZ
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?GetForCurrentThread@ICoreWindowStatic@Core@UI@Windows@@UE$AAAPE$AAVCoreWindow@234@XZ
 *     ?GetResourceString@XamlAllUpViewController@@AE$AAAPE$AAVString@Platform@@I@Z
 *     ?GetVirtualDesktopCollectionForSwitchItem@XamlAllUpViewController@@AE$AAAPE$AAUIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItem@3456@@Z
 *     ?IsVisibleOnDesktop@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBUIVirtualDesktop@56783@@Z
 *     ?IsVisibleOnDesktops@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBW4VirtualDesktopsScope@TaskGroups@Shell@783@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall XamlAllUpViewController::CreateAndAppendTaskGroupVirtualDesktopContextMenuItems(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3)
{
  __int64 v3; // r15
  struct IUnknown *VirtualDesktopCollectionForSwitchItem; // rbx
  struct IUnknown *v7; // r14
  winrt *v8; // rax
  char IsVisibleOnDesktops; // bl
  __int64 v10; // rcx
  __int64 v11; // rax
  struct IUnknown *v12; // rbx
  struct IUnknown *v13; // rcx
  struct IUnknown *v14; // r12
  struct IUnknown *v15; // rbx
  __int64 *v16; // r15
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 (__fastcall ****v19)(_QWORD, void *, __int64 *); // r14
  struct IUnknown *Instance; // rbx
  struct IUnknown *v21; // rsi
  winrt *v22; // rbx
  winrt *v23; // rax
  HSTRING v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  HSTRING ResourceString; // rsi
  __int64 v28; // rcx
  struct IUnknown *v29; // rdi
  struct IUnknown *v30; // rbx
  int v31; // eax
  HSTRING v32; // rdi
  __int64 v33; // rcx
  struct IUnknown *v34; // rbx
  struct IUnknown *v35; // rsi
  struct IUnknown *v36; // rbx
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rax
  int v40; // eax
  __int64 v42; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v43; // [rsp+38h] [rbp-48h]
  __int64 v44; // [rsp+40h] [rbp-40h] BYREF
  struct IUnknown *v45; // [rsp+48h] [rbp-38h]
  void *v46; // [rsp+50h] [rbp-30h]
  struct IUnknown *v47; // [rsp+58h] [rbp-28h]
  struct IUnknown *v48; // [rsp+60h] [rbp-20h]
  struct IUnknown *v49; // [rsp+68h] [rbp-18h]
  __int64 *v50; // [rsp+70h] [rbp-10h]
  struct IUnknown *v52; // [rsp+D8h] [rbp+58h] BYREF

  v3 = a3;
  v45 = 0LL;
  VirtualDesktopCollectionForSwitchItem = (struct IUnknown *)XamlAllUpViewController::GetVirtualDesktopCollectionForSwitchItem(a1);
  v52 = VirtualDesktopCollectionForSwitchItem;
  v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(VirtualDesktopCollectionForSwitchItem);
  v47 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(VirtualDesktopCollectionForSwitchItem);
  if ( v7 && *(_QWORD *)(a1 + 200) )
  {
    LODWORD(v52) = 1;
    v8 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>((winrt *)&v42, a2);
    v44 = a1 + 216;
    IsVisibleOnDesktops = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
                            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 216),
                            v8,
                            (unsigned int *)&v52);
    LOBYTE(v52) = IsVisibleOnDesktops;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v42);
    if ( !IsVisibleOnDesktops )
    {
      v42 = Platform::Details::Heap::Allocate(136LL, 176LL);
      v11 = Platform::Collections::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>(v42);
      v12 = (struct IUnknown *)v11;
      v42 = v11;
      if ( v11 )
      {
        v13 = (struct IUnknown *)(v11 + 8);
      }
      else
      {
        v13 = 0LL;
      }
      v14 = (struct IUnknown *)__abi_winrt_ptr_ctor(v13);
      v49 = v14;
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v12);
      v15 = (struct IUnknown *)Windows::UI::Core::ICoreWindowStatic::GetForCurrentThread((__int64)v7);
      v42 = (__int64)v15;
      v16 = (__int64 *)__abi_winrt_ptr_ctor(v15);
      v50 = v16;
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v15);
      v17 = 0;
      if ( (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v16) )
      {
        v19 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v44;
        do
        {
          Instance = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabViewModelFactory::CreateInstance(
                                          (__int64)v16,
                                          v17);
          v48 = Instance;
          v21 = (struct IUnknown *)__abi_winrt_ptr_ctor(Instance);
          v46 = v21;
          __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(Instance);
          v22 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>((winrt *)&v42, v21);
          v23 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>((winrt *)&v44, a2);
          LOBYTE(v22) = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktop(
                          v19,
                          v23,
                          v22);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v44);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v42);
          if ( !(_BYTE)v22 )
          {
            v24 = Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop::Name::get(v21);
            v43 = (struct IUnknown *)v24;
            XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v25, v17, (__int64)v24, (__int64)v14);
            WindowsDeleteString_0(v24);
          }
          __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v21);
          ++v17;
        }
        while ( v17 < (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v16) );
        v7 = v47;
      }
      XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v18, 0x5E0u, (__int64)v14);
      v43 = 0LL;
      ResourceString = XamlAllUpViewController::GetResourceString(v26, 0x5EAu);
      v46 = ResourceString;
      v29 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                 v28,
                                 (__int64)ResourceString,
                                 0x5EAu,
                                 (void **)&v14->lpVtbl,
                                 0LL);
      v43 = v29;
      v30 = (struct IUnknown *)__abi_winrt_cast_to(
                                 0,
                                 v29,
                                 (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      v48 = v30;
      v31 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)a3 + 104LL))(a3, v30);
      __abi_ThrowIfFailed(v31);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v30);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v29);
      WindowsDeleteString_0(ResourceString);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v16);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v14);
      v3 = a3;
    }
    v43 = 0LL;
    v32 = XamlAllUpViewController::GetResourceString(v10, 0x5EBu);
    v46 = v32;
    v34 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                               v33,
                               (__int64)v32,
                               0x5EBu,
                               0LL,
                               0LL);
    v43 = v34;
    v35 = (struct IUnknown *)__abi_winrt_ptr_ctor(v34);
    v43 = v35;
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v34);
    WindowsDeleteString_0(v32);
    v36 = (struct IUnknown *)__abi_winrt_cast_to(
                               0,
                               v35,
                               (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
    v45 = v36;
    LOBYTE(v37) = (_BYTE)v52;
    v38 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v36->lpVtbl[3].AddRef)(v36, v37);
    __abi_ThrowIfFailed(v38);
    v39 = __abi_winrt_cast_use_helper(
            0,
            v35,
            (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
            (__int64)v36);
    v40 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 104LL))(v3, v39);
    __abi_ThrowIfFailed(v40);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v36);
    v45 = 0LL;
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v35);
  }
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
}
