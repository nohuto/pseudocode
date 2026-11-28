/*
 * XREFs of ?OnPaint@CImageRenderBehavior@@UEAAJPEAVElement@DirectUI@@PEAUHDC__@@PEBUtagRECT@@2@Z @ 0x18036C710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImageRenderBehavior::OnPaint(
        CImageRenderBehavior *this,
        struct DirectUI::Element *a2,
        HDC a3,
        const struct tagRECT *a4)
{
  int (__fastcall ***v7)(_QWORD, struct DirectUI::Element *); // rdi
  unsigned int v8; // eax
  __int64 v9; // rdi

  if ( *((_QWORD *)this + 2) )
  {
    v7 = (int (__fastcall ***)(_QWORD, struct DirectUI::Element *))*((_QWORD *)this + 3);
    if ( !v7 || (**v7)(*((_QWORD *)this + 3), a2) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, HDC, const struct tagRECT *))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             a3,
             a4);
      v9 = *((_QWORD *)this + 3);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this + 3), v8);
    }
  }
  return 0LL;
}
