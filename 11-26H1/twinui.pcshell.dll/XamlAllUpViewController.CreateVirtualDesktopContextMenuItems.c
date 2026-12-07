/*
 * XREFs of ?CreateVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 * Callers:
 *     ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??0?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@QE$AAA@XZ
 *     ??0SwitcherContextMenuItem@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVString@Platform@@IPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_cast_use_helper@@YAPE$AAVObject@Platform@@_NPEAXAEBU_GUID@@PEAU__abi_IUnknown@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?CanSwitchItemMoveDesktops@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAVString@Platform@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateInstance@__IAltTabViewModelFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVAltTabViewModel@2345@PE$AAVSwitchItemListViewModel@2345@@Z
 *     ?get@Name@IVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UE$AAAPE$AAVString@Platform@@XZ
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?GetForCurrentThread@ICoreWindowStatic@Core@UI@Windows@@UE$AAAPE$AAVCoreWindow@234@XZ
 *     ?GetResourceString@XamlAllUpViewController@@AE$AAAPE$AAVString@Platform@@I@Z
 *     ?GetVirtualDesktopCollectionForSwitchItem@XamlAllUpViewController@@AE$AAAPE$AAUIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItem@3456@@Z
 *     ?IsSwitchItemPinnedToAllDesktops@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@@Z
 *     ?IsSwitchItemViewPinnedToAllDesktops@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@@Z
 *     ?IsSwitchItemVisibleOnDesktop@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@PE$AAUIVirtualDesktop@2345@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall XamlAllUpViewController::CreateVirtualDesktopContextMenuItems(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r13
  char IsSwitchItemViewPinnedToAllDesktops; // bl
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 *v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 Instance; // rbx
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 (__fastcall ***v24)(_QWORD, __int64, __int64 *); // r15
  __int64 v25; // rsi
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  int v39; // [rsp+20h] [rbp-60h]
  void **v40; // [rsp+30h] [rbp-50h]
  HSTRING v41; // [rsp+38h] [rbp-48h]
  __int64 (__fastcall ***v42)(_QWORD, __int64, __int64 *); // [rsp+38h] [rbp-48h]
  HSTRING ResourceString; // [rsp+50h] [rbp-30h]
  HSTRING v44; // [rsp+50h] [rbp-30h]
  HSTRING v45; // [rsp+50h] [rbp-30h]
  __int64 v46; // [rsp+58h] [rbp-28h] BYREF
  __int64 v47; // [rsp+60h] [rbp-20h]
  __int64 v48; // [rsp+68h] [rbp-18h]
  __int64 v49; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 VirtualDesktopCollectionForSwitchItem; // [rsp+D8h] [rbp+58h]
  char v53; // [rsp+D8h] [rbp+58h]
  __int64 (__fastcall ***v54)(_QWORD, __int64, __int64 *); // [rsp+D8h] [rbp+58h]

  VirtualDesktopCollectionForSwitchItem = XamlAllUpViewController::GetVirtualDesktopCollectionForSwitchItem(a1);
  v5 = __abi_winrt_ptr_ctor(VirtualDesktopCollectionForSwitchItem);
  v47 = v5;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(VirtualDesktopCollectionForSwitchItem);
  if ( v5 && *(_QWORD *)(a1 + 200) )
  {
    AppViewDataSourceHelpers::TryGetApplicationViewForItem(&v46, a2);
    if ( !v46 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        228LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
        (const char *)0x80070057LL,
        v39);
    }
    IsSwitchItemViewPinnedToAllDesktops = Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::IsSwitchItemViewPinnedToAllDesktops(
                                            *(__int64 **)(a1 + 200),
                                            a2);
    v53 = IsSwitchItemViewPinnedToAllDesktops;
    if ( Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::CanSwitchItemMoveDesktops(
           *(__int64 **)(a1 + 200),
           a2)
      && !IsSwitchItemViewPinnedToAllDesktops )
    {
      v8 = Platform::Details::Heap::Allocate(136LL, 176LL);
      v9 = Platform::Collections::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>(v8);
      v10 = v9 + 8;
      if ( !v9 )
      {
        v10 = 0LL;
      }
      v40 = (void **)__abi_winrt_ptr_ctor(v10);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v9);
      v11 = Windows::UI::Core::ICoreWindowStatic::GetForCurrentThread(v5);
      v48 = v11;
      v12 = (__int64 *)__abi_winrt_ptr_ctor(v11);
      v48 = (__int64)v12;
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v11);
      if ( (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v12) )
      {
        v14 = 0;
        if ( (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v12) )
        {
          do
          {
            Instance = WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabViewModelFactory::CreateInstance(
                         (__int64)v12,
                         v14);
            v49 = Instance;
            v16 = __abi_winrt_ptr_ctor(Instance);
            __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(Instance);
            if ( !Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::IsSwitchItemVisibleOnDesktop(
                    *(__int64 **)(a1 + 200),
                    a2,
                    v16) )
            {
              v41 = Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop::Name::get(v16);
              XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v17, v14, (__int64)v41, (__int64)v40);
              WindowsDeleteString_0(v41);
            }
            __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v16);
            ++v14;
          }
          while ( v14 < (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v12) );
          v5 = v47;
        }
      }
      XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v13, 0x5E0u, (__int64)v40);
      ResourceString = XamlAllUpViewController::GetResourceString(v18, 0x5DFu);
      v42 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                                                    v19,
                                                                    (__int64)ResourceString,
                                                                    0x5DFu,
                                                                    v40,
                                                                    0LL);
      v20 = __abi_winrt_cast_to(
              0,
              v42,
              (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      v49 = v20;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 104LL))(a3, v20);
      __abi_ThrowIfFailed(v21);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v20);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v42);
      WindowsDeleteString_0(ResourceString);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v12);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v40);
    }
    v44 = XamlAllUpViewController::GetResourceString(v7, 0x5E1u);
    v23 = WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
            v22,
            (__int64)v44,
            0x5E1u,
            0LL,
            0LL);
    v24 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_ptr_ctor(v23);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v23);
    WindowsDeleteString_0(v44);
    if ( v53 )
    {
      v25 = __abi_winrt_cast_to(
              0,
              v24,
              (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      LOBYTE(v26) = 1;
      v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 80LL))(v25, v26);
      __abi_ThrowIfFailed(v27);
    }
    else
    {
      v25 = __abi_winrt_cast_to(
              1,
              v24,
              (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
    }
    v28 = __abi_winrt_cast_use_helper(
            0,
            v24,
            (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
            v25);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 104LL))(a3, v28);
    __abi_ThrowIfFailed(v29);
    v45 = XamlAllUpViewController::GetResourceString(v30, 0x5E2u);
    v32 = WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
            v31,
            (__int64)v45,
            0x5E2u,
            0LL,
            0LL);
    v54 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_ptr_ctor(v32);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v32);
    WindowsDeleteString_0(v45);
    if ( Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::IsSwitchItemPinnedToAllDesktops(
           *(__int64 **)(a1 + 200),
           a2) )
    {
      v33 = __abi_winrt_cast_to(
              0,
              v54,
              (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      LOBYTE(v34) = 1;
      v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 80LL))(v33, v34);
      __abi_ThrowIfFailed(v35);
    }
    else
    {
      v33 = __abi_winrt_cast_to(
              1,
              v54,
              (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
    }
    v36 = __abi_winrt_cast_use_helper(
            0,
            v54,
            (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
            v33);
    v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 104LL))(a3, v36);
    __abi_ThrowIfFailed(v37);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v33);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v54);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v25);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v46);
  }
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v5);
}
