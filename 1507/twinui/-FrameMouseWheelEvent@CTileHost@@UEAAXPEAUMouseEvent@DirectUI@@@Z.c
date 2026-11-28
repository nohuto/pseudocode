/*
 * XREFs of ?FrameMouseWheelEvent@CTileHost@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802A2470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::FrameMouseWheelEvent(CTileHost *this, struct DirectUI::MouseEvent *a2)
{
  (*(void (__fastcall **)(_QWORD, struct DirectUI::MouseEvent *))(**((_QWORD **)this + 22) + 792LL))(
    *((_QWORD *)this + 22),
    a2);
}
