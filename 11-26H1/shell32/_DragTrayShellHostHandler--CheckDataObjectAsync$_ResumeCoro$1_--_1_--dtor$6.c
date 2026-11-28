/*
 * XREFs of _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$6 @ 0x1805D6FAD
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1800F1A4C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 264) = *(_QWORD *)(a2 + 80) + 152LL;
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(*(__int64 **)(a2 + 264));
}
