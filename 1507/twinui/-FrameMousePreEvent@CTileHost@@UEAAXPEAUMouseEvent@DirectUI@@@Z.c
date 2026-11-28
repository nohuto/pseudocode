/*
 * XREFs of ?FrameMousePreEvent@CTileHost@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802A2420
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::FrameMousePreEvent(CTileHost *this, struct DirectUI::MouseEvent *a2)
{
  (*(void (__fastcall **)(_QWORD, struct DirectUI::MouseEvent *))(**((_QWORD **)this + 22) + 816LL))(
    *((_QWORD *)this + 22),
    a2);
}
