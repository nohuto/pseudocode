/*
 * XREFs of _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$16
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ
 */

void __fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1_::_1_::dtor_16(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 288) = *(_QWORD *)(a2 + 80) + 528LL;
  winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties(*(winrt::Windows::Storage::FileProperties::ImageProperties **)(a2 + 288));
}
