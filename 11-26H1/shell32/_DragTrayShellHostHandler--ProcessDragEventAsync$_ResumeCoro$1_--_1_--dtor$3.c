/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1805D7AF6
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ @ 0x1800F2AC4 (--1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 280) = *(_QWORD *)(a2 + 40) + 128LL;
  winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties(*(winrt::Windows::Storage::FileProperties::ImageProperties **)(a2 + 280));
}
