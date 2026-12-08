/*
 * XREFs of ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callers:
 *     ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@WBA@E$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$from_cx@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@@YA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??0?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@QE$AAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?AcceptsSwitchItem@?$consume_Windows_Internal_ComposableShell_Multitasking_IDataSourceAdapter@UIDataSourceAdapter@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAVString@Platform@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateAndAppendTaskGroupVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 *     ?CreateVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 *     ?get@IsClosable@ISwitchItem@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NXZ
 *     ?get@SwitchItem@__ISwitchItemContextMenuArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAUISwitchItem@Multitasking@5Internal@Windows@@XZ
 *     ?GetApplicationViewsFromLayout@XamlAllUpViewController@@AE$AAAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z
 *     ?GetTabletModeContextMenuItemString@XamlAllUpViewController@@AE$AAAXPEAUIApplicationView@@IPEAPE$AAVString@Platform@@@Z
 *     ?GetView@?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@UE$AAAPE$AAU?$IVectorView@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@234@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?PopulateContextMenu@ISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@2345@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall _GetContextMenu__QIXamlMultitaskingViewController__XamlAllUpViewController__UE_AAAXPE_AAVSwitchItemContextMenuArgs_Switcher_Experiences_ComposableShell_WindowsInternal__PE_AAUISwitcherViewModel_4567__Z(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v5; // si
  __int64 *v6; // r13
  struct IUnknown *v7; // rbx
  struct IUnknown *v8; // r15
  HSTRING v9; // rax
  struct IUnknown *v10; // rbx
  struct IUnknown *v11; // rcx
  struct IUnknown *v12; // r14
  __int64 v13; // rbx
  TabletModeHelpers *v14; // rcx
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // rax
  bool v28; // bl
  __int64 v29; // rcx
  struct IUnknown *View; // rbx
  int v31; // eax
  int v33; // [rsp+20h] [rbp-40h]
  __int64 (__fastcall ***v34)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v35)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  HSTRING v36; // [rsp+40h] [rbp-20h] BYREF
  __int64 v37[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v40; // [rsp+B8h] [rbp+58h] BYREF

  v5 = 0;
  LODWORD(string) = 0;
  v6 = (__int64 *)(a1 + 208);
  __abi_winrt_ptr_assign((_QWORD *)(a1 + 208), a3);
  v7 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemContextMenuArgsPublicNonVirtuals::SwitchItem::get(a2);
  string = (HSTRING)v7;
  v8 = (struct IUnknown *)__abi_winrt_ptr_ctor(v7);
  v37[1] = (__int64)v8;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
  string = (HSTRING)Platform::Details::Heap::Allocate(136LL, 176LL);
  v9 = (HSTRING)Platform::Collections::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>((__int64)string);
  v10 = (struct IUnknown *)v9;
  string = v9;
  if ( v9 )
  {
    v11 = (struct IUnknown *)(v9 + 2);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (struct IUnknown *)__abi_winrt_ptr_ctor(v11);
  v37[2] = (__int64)v12;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v10);
  AppViewDataSourceHelpers::TryGetApplicationViewForItem(v37, (__int64)v8);
  v13 = v37[0];
  if ( v37[0] )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
      || !TabletModeHelpers::IsTabletMode(v14) )
    {
      XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem((__int64)v14, 0x5DDu, (__int64)v12);
      XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v26, 0x5DEu, (__int64)v12);
      XamlAllUpViewController::CreateVirtualDesktopContextMenuItems(a1, (__int64)v8, (__int64)v12);
    }
    else
    {
      v40 = 0LL;
      v15 = *(_QWORD *)(a1 + 176);
      v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      v17 = v16(v15, &v40);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          173LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
          (const char *)(unsigned int)v17,
          v33);
      }
      if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 80LL))(v40, 1LL) != 2
        || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 184LL))(v40, v13) )
      {
        XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v18, 0x5DDu, (__int64)v12);
        XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v25, 0x5DEu, (__int64)v12);
      }
      else
      {
        v35 = 0LL;
        v34 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
        if ( (int)XamlAllUpViewController::GetApplicationViewsFromLayout(v19, v40, &string, (__int64 *)&v35, &v34) >= 0 )
        {
          v36 = 0LL;
          string = 0LL;
          XamlAllUpViewController::GetTabletModeContextMenuItemString(v20, v35, 0x5E5u, &v36);
          XamlAllUpViewController::GetTabletModeContextMenuItemString(v21, v34, 0x5E6u, &string);
          XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v22, 0x5E5u, (__int64)v36, (__int64)v12);
          XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v23, 0x5E6u, (__int64)string, (__int64)v12);
          WindowsDeleteString_0(string);
          WindowsDeleteString_0(v36);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
      }
      XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v24, 0x5E3u, (__int64)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    }
  }
  else
  {
    v28 = 0;
    if ( *(_QWORD *)(a1 + 104) )
    {
      v27 = (__int64 *)from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>((winrt *)&v40, v8);
      v5 = 1;
      LODWORD(string) = 1;
      if ( winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IDataSourceAdapter<winrt::Windows::Internal::ComposableShell::Multitasking::IDataSourceAdapter>::AcceptsSwitchItem(
             (__int64 **)(a1 + 104),
             v27) )
      {
        v28 = 1;
      }
    }
    if ( (v5 & 1) != 0 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
    }
    if ( v28 )
    {
      XamlAllUpViewController::CreateAndAppendTaskGroupVirtualDesktopContextMenuItems(a1, v8, (__int64)v12);
    }
  }
  if ( Windows::Internal::ComposableShell::Multitasking::ISwitchItem::IsClosable::get((__int64 *)v8) )
  {
    XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v29, 0x5E4u, (__int64)v12);
  }
  View = (struct IUnknown *)Windows::Foundation::Collections::IVector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>::GetView((__int64)v12);
  string = (HSTRING)View;
  v31 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)a2 + 80LL))(a2, View);
  __abi_ThrowIfFailed(v31);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(View);
  WindowsInternal::ComposableShell::Experiences::Switcher::ISwitcherViewModel::PopulateContextMenu(*v6, a2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v37);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v12);
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v8);
}
