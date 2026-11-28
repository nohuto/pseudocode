/*
 * XREFs of ?SetTouchScrollViewerContact@CTileView@@UEAAJIPEAUHWND__@@@Z @ 0x1802D1F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_CancelAutoScroll@CTileView@@AEAAJXZ @ 0x1802D3E24 (-_CancelAutoScroll@CTileView@@AEAAJXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CTileView::SetTouchScrollViewerContact(CTileView *this, unsigned int a2, HWND a3)
{
  CTileView *v3; // rdi
  int v6; // ebx
  struct DirectUI::Element *CurrentScrollViewer; // rax
  DirectUI::TouchScrollViewer *v8; // rax
  DirectUI::TouchScrollViewer *v9; // rcx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-98h] BYREF
  tagPOINT Points; // [rsp+80h] [rbp-38h] BYREF
  __int64 v13; // [rsp+88h] [rbp-30h]

  v3 = (CTileView *)((char *)this - 8);
  v6 = 0;
  if ( CTileView::_GetCurrentScrollViewer((CTileView *)((char *)this - 8)) )
  {
    Points = 0LL;
    v13 = 0LL;
    if ( GetPointerInfo(a2, &pointerInfo) )
    {
      CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(v3);
      if ( (int)DUI_GetElementScreenBounds(CurrentScrollViewer, &Points) >= 0
        && !Geometry::CRect::Contains((Geometry::CRect *)&Points, &pointerInfo.ptPixelLocation) )
      {
        v8 = CTileView::_GetCurrentScrollViewer(v3);
        v6 = DirectUI::TouchScrollViewer::SetContact(v8, a2, 0);
        if ( v6 >= 0 )
        {
          v9 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 43);
          if ( v9 )
            v6 = DirectUI::TouchScrollViewer::SetContact(v9, a2, 0);
        }
      }
    }
  }
  CTileView::_CancelAutoScroll(v3);
  return (unsigned int)v6;
}
