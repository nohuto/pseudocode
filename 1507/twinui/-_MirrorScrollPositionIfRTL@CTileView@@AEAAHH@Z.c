/*
 * XREFs of ?_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z @ 0x18011CE4C
 * Callers:
 *     ?GetScrollPositionPixels@CTileView@@UEAAHXZ @ 0x1801199A0 (-GetScrollPositionPixels@CTileView@@UEAAHXZ.c)
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 *     ?_OnTileAutoZoom@CTileView@@AEAAXPEAUTileAutoZoomEvent@@@Z @ 0x1802D84DC (-_OnTileAutoZoom@CTileView@@AEAAXPEAUTileAutoZoomEvent@@@Z.c)
 * Callees:
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::_MirrorScrollPositionIfRTL(CSubView **this, unsigned int a2)
{
  DirectUI::Element *ScrollViewer; // rax
  DirectUI::Element *v6; // rcx
  int Width; // eax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  ScrollViewer = CSubView::GetScrollViewer(this[2 * *((int *)this + 254) + 40]);
  if ( DirectUI::Element::IsRTL(ScrollViewer) )
  {
    (*((void (__fastcall **)(char *, int *))this[1] + 14))((char *)this + 8, &v8);
    if ( this[2 * *((int *)this + 254) + 40] != (CSubView *)-344LL
      && (*((unsigned __int8 (__fastcall **)(char *))this[1] + 44))((char *)this + 8)
      && (v6 = (DirectUI::Element *)*((_QWORD *)this[2 * *((int *)this + 254) + 40] + 51)) != 0LL )
    {
      Width = DirectUI::Element::GetWidth(v6);
    }
    else
    {
      Width = *((_DWORD *)this + 94);
    }
    return Width - v8 - a2;
  }
  return a2;
}
