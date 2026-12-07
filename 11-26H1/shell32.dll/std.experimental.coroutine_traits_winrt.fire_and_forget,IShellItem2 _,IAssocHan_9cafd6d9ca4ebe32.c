/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@experimental@std@@QEBAXXZ
 * Callers:
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::catch$14
 *     _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::catch$12
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::catch$52
 *     _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::catch$15
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::catch$47
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$2
 * Callees:
 *     ?terminate@winrt@@YAXXZ
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
