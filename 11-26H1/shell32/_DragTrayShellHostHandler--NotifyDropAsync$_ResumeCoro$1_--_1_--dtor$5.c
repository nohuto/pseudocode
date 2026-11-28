/*
 * XREFs of _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1805D77F9
 * Callers:
 *     <none>
 * Callees:
 *     ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UEAA@XZ @ 0x18049359C (--1promise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHost.c)
 */

__int64 __fastcall DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1_::_1_::dtor_5(__int64 a1, _QWORD *a2)
{
  a2[20] = a2[6] + 48LL;
  a2[4] = *(_QWORD *)a2[20];
  return std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type::~promise_type((__int64 *)(a2[4] - 112LL));
}
