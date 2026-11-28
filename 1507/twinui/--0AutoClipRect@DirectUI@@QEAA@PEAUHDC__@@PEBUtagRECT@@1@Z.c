/*
 * XREFs of ??0AutoClipRect@DirectUI@@QEAA@PEAUHDC__@@PEBUtagRECT@@1@Z @ 0x18034E4F8
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::AutoClipRect *__fastcall DirectUI::AutoClipRect::AutoClipRect(
        DirectUI::AutoClipRect *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  HRGN RectRgn; // rax
  int ClipRgn; // eax

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = -1;
  *(_QWORD *)this = a2;
  if ( !EqualRect(a3, a4) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    *((_QWORD *)this + 1) = RectRgn;
    if ( RectRgn )
    {
      ClipRgn = GetClipRgn(*(HDC *)this, RectRgn);
      *((_DWORD *)this + 4) = ClipRgn;
      if ( ClipRgn >= 0 )
        IntersectClipRect(*(HDC *)this, a4->left, a4->top, a4->right, a4->bottom);
    }
  }
  return this;
}
