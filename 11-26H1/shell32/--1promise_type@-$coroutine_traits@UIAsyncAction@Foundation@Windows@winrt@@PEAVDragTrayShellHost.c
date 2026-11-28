/*
 * XREFs of ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UEAA@XZ @ 0x18049359C
 * Callers:
 *     _DragTrayShellHostHandler::Initialize_::_1_::dtor$4 @ 0x1805D11A0 (_DragTrayShellHostHandler--Initialize_--_1_--dtor$4.c)
 *     _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1805D77F9 (_DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type::~promise_type(
        __int64 *a1)
{
  return winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1);
}
