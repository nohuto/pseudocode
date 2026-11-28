/*
 * XREFs of _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1805D78A9
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@experimental@std@@QEBAXXZ @ 0x18030BA14 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PE.c)
 */

void __fastcall __noreturn DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1_::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  *(_WORD *)(*(_QWORD *)(a2 + 48) + 8LL) = -1;
  std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
}
