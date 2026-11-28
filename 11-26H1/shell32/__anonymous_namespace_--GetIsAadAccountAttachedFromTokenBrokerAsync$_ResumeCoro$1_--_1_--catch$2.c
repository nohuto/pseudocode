/*
 * XREFs of __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::catch$26 @ 0x1805D7D5C
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180498560 (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Found.c)
 */

__int64 __fastcall _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1_::_1_::catch_26(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 40);
  *(_WORD *)(v2 + 8) = -1;
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::unhandled_exception((RTL_SRWLOCK *)(v2 - 112));
  return 0LL;
}
