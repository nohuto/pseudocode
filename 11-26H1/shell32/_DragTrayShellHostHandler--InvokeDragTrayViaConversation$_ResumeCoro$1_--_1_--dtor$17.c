/*
 * XREFs of _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$17 @ 0x1805D7521
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x180060F24 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1_::_1_::dtor_17(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 296) = *(_QWORD *)(a2 + 80) + 568LL;
  winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 296));
}
