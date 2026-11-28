/*
 * XREFs of ?TransformPointFromScreenToRoot@CTileView@@UEAAJPEAUCPoint@Geometry@@@Z @ 0x1802D2720
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CTileView::TransformPointFromScreenToRoot(CTileView *this, struct Geometry::CPoint *a2)
{
  struct DirectUI::Element *CurrentContent; // rax
  DirectUI::Element *AncestorElement; // rax
  unsigned int v5; // edi
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v8[4]; // [rsp+20h] [rbp-28h] BYREF

  CurrentContent = CTileView::_GetCurrentContent((CTileView *)((char *)this - 32));
  AncestorElement = _FindAncestorElement(CurrentContent, CSubView::s_pClassInfo);
  v5 = 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(AncestorElement);
  if ( (unsigned int)GetGadgetRect(DisplayNode, v8, 16LL) )
  {
    *(_DWORD *)a2 -= v8[0];
    *((_DWORD *)a2 + 1) -= v8[1];
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
