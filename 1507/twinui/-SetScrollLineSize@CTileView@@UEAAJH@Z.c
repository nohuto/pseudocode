/*
 * XREFs of ?SetScrollLineSize@CTileView@@UEAAJH@Z @ 0x18011A950
 * Callers:
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 * Callees:
 *     ?_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ @ 0x18011D08C (-_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::SetScrollLineSize(CTileView *this, unsigned int a2)
{
  CTileView *v2; // rbx
  struct DirectUI::ScrollBar *CurrentScrollBar; // rax

  v2 = (CTileView *)((char *)this - 8);
  if ( !CTileView::_GetCurrentScrollBar((CTileView *)((char *)this - 8)) )
    return 2147500037LL;
  CurrentScrollBar = CTileView::_GetCurrentScrollBar(v2);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)CurrentScrollBar + 24) + 80LL))(
           (__int64)CurrentScrollBar + 192,
           a2);
}
