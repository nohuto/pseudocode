/*
 * XREFs of ?FramePointerPreEvent@CTileHost@@UEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1802A24C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::FramePointerPreEvent(CTileHost *this, struct DirectUI::PointerEvent *a2)
{
  (*(void (__fastcall **)(_QWORD, struct DirectUI::PointerEvent *))(**((_QWORD **)this + 22) + 808LL))(
    *((_QWORD *)this + 22),
    a2);
}
