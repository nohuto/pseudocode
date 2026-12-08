/*
 * XREFs of ?GetForCurrentThread@CoreWindow@Core@UI@Windows@@SAPE$AAV1234@XZ
 * Callers:
 *     ?OnContainerNavigate@?QIXamlSwitcherWindowInteractionEvents@@XamlAllUpViewController@@UE$AAAXI@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?GetForCurrentThread@ICoreWindowStatic@Core@UI@Windows@@UE$AAAPE$AAVCoreWindow@234@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::UI::Core::CoreWindow::GetForCurrentThread(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int ActivationFactoryByPCWSTR; // eax
  struct IUnknown *v5; // rbx
  struct IUnknown *v6; // rdi
  __int64 v7; // rbx
  _DWORD v9[4]; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown *v10; // [rsp+40h] [rbp+10h] BYREF
  struct IUnknown *v11; // [rsp+48h] [rbp+18h]

  v9[0] = 1294176261;
  v9[1] = 1102134314;
  v9[2] = 1800610448;
  v9[3] = -1315713095;
  v10 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"Windows.UI.Core.CoreWindow",
                                (struct Platform::Guid *)v9,
                                (void **)&v10,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  v5 = (struct IUnknown *)Windows::UI::Core::ICoreWindowStatic::GetForCurrentThread((__int64)v10);
  v11 = v5;
  v6 = (struct IUnknown *)__abi_winrt_ptr_ctor(v5);
  v11 = v6;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v5);
  v7 = __abi_winrt_ptr_ctor(v6);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v10);
  return v7;
}
