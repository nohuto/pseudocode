/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@experimental@std@@QEBAXXZ @ 0x18030BA14
 * Callers:
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::catch$47 @ 0x1805D438A (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--catch$47.c)
 *     _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::catch$12 @ 0x1805D5524 (_CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1_--_1_--catch$12.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::catch$52 @ 0x1805D767F (_DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1_--_1_--catch$52.c)
 *     _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1805D78A9 (_DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1_--_1_--catch$15.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$2 @ 0x1805D8031 (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Wind_ea_1805D8031.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::catch$14 @ 0x1805D890D (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--catch$14.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x18030B9EC (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
