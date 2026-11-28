/*
 * XREFs of ?TransformPointFromScreenToContent@CTileView@@UEAAJPEAUCPoint@Geometry@@@Z @ 0x1802D2690
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CTileView::TransformPointFromScreenToContent(CTileView *this, struct Geometry::CPoint *a2)
{
  CTileView *v2; // rdi
  DirectUI::Element *CurrentContent; // rax
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CTileView *)((char *)this - 32);
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 32)) )
  {
    CurrentContent = CTileView::_GetCurrentContent(v2);
    DisplayNode = DirectUI::Element::GetDisplayNode(CurrentContent);
    if ( (unsigned int)GetGadgetRect(DisplayNode, v7, 16LL) )
    {
      *(_DWORD *)a2 -= v7[0];
      *((_DWORD *)a2 + 1) -= v7[1];
    }
  }
  return 0LL;
}
