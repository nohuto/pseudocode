/*
 * XREFs of ?FrameRectChanged@CVirtualDesktopBarElement@@UEAAXAEBUtagRECT@@@Z @ 0x180397FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CVirtualDesktopBarElement::FrameRectChanged(CVirtualDesktopBarElement *this, const struct tagRECT *a2)
{
  (*(void (__fastcall **)(_QWORD, const struct tagRECT *))(**((_QWORD **)this + 66) + 24LL))(*((_QWORD *)this + 66), a2);
}
