/*
 * XREFs of _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$17
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1_::_1_::dtor_17(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 296) = *(_QWORD *)(a2 + 80) + 568LL;
  winrt::hstring::~hstring(*(volatile signed __int32 ***)(a2 + 296));
}
