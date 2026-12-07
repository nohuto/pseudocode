/*
 * XREFs of ?__abi_translateCurrentException@@YAJ_N@Z
 * Callers:
 *     ?catch$0@?0??__abi_Windows_Foundation_?$TypedEventHandler@PE$AAVObject@Platform@@PE$AAVSnapAssistRegionViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@___abi_IDelegate____abi_Invoke@?Q__abi_IDelegate@?$TypedEventHandler@PE$AAVObject@Platform@@PE$AAVSnapAssistRegionViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Foundation@Windows@@234@UE$AAAJPE$AAVObject@Platform@@PE$AAVSnapAssistRegionViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z@4HA
 *     _ComposableShell::Experiences::Switcher::ItemInvokedEventHandler::__abi_IDelegate::[WindowsInternal::ComposableShell::Experiences::Switcher::ItemInvokedEventHandler::__abi_IDelegate]::__abi_WindowsInternal_ComposableShell_Experiences_Switcher_ItemInvokedEventHandler___abi_IDelegate____abi_Invoke_::_1_::catch$0
 *     _GuidedSnapAssistViewController::[Platform::Details::IWeakReferenceSource]::__abi_Platform_Details_IWeakReferenceSource____abi_GetWeakReference_::_1_::catch$0
 *     _IDisposable::Array_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata___1_::[Platform::IDisposable]::__abi_Platform_IDisposable____abi__Dispose__::_1_::catch$0
 *     _Platform::Collections::Vector_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata___std::equal_to_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata____1_::[Windows::UI::Xaml::Interop::IBindableObservableVector]::__abi_Windows_UI_Xaml_Interop_IBindableObservableVector____abi_add_VectorChanged_::_1_::catch$0
 *     _Platform::Collections::Vector_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata___std::equal_to_WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata____1_::[Windows::UI::Xaml::Interop::IBindableVector]::__abi_Windows_UI_Xaml_Interop_IBindableVector____abi_IndexOf_::_1_::catch$0
 *     _UI::Xaml::Input::KeyEventHandler::__abi_IDelegate::[Windows::UI::Xaml::Input::KeyEventHandler::__abi_IDelegate]::__abi_Windows_UI_Xaml_Input_KeyEventHandler___abi_IDelegate____abi_Invoke_::_1_::catch$0
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$1
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$5
 *     _XamlAltTabViewController::[Platform::Details::IWeakReferenceSource]::__abi_Platform_Details_IWeakReferenceSource____abi_GetWeakReference_::_1_::catch$0
 *     _XamlBaseViewController::[IXamlMultitaskingViewController]::__abi_IXamlMultitaskingViewController____abi_InvokeSwitchItem_::_1_::catch$0
 *     _XamlBaseViewController::[IXamlSwitcherWindowInteractionEvents]::__abi_IXamlSwitcherWindowInteractionEvents____abi_FirstFrameRendered_::_1_::catch$0
 *     _XamlBaseViewController::[IXamlSwitcherWindowInteractionEvents]::__abi_IXamlSwitcherWindowInteractionEvents____abi_HostWindowActivationChanged_::_1_::catch$0
 *     _XamlBaseViewController::[Platform::Details::IWeakReferenceSource]::__abi_Platform_Details_IWeakReferenceSource____abi_GetWeakReference_::_1_::catch$0
 * Callees:
 *     _CxxThrowException_0
 */

void __fastcall __noreturn __abi_translateCurrentException()
{
  __int64 v0; // rdx
  _QWORD *v1; // rdx
  _QWORD v2[5]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v3; // [rsp+28h] [rbp-10h] BYREF

  v2[4] = -2LL;
  try
  {
    throw;
  }
  catch ( Platform::Exception *v3 )
  {
    *(_DWORD *)(v0 + 72) = Platform::Details::ReCreateFromException(v3);
    return;
  }
  catch ( std::bad_alloc )
  {
    v1 = v2;
    if ( !*((_BYTE *)v1 + 64) )
    {
      __abi_FailFast();
      __debugbreak();
    }
    RoOriginateError_0(2147942414LL, 0LL);
    return;
  }
}
