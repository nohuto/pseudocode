/*
 * XREFs of ?_IsOffscreen@CFileSystemElement@@IEAA_NXZ @ 0x180368324
 * Callers:
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

bool __fastcall CFileSystemElement::_IsOffscreen(CFileSystemElement *this)
{
  DirectUI::Element *Root; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax
  RECT rcSrc1; // [rsp+20h] [rbp-48h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-28h] BYREF

  Root = DirectUI::Element::GetRoot(this);
  if ( Root || (Root = DirectUI::Element::GetTopLevel(this)) != 0LL )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(Root);
    GetGadgetRect(DisplayNode, &rcSrc2, 12LL);
    v4 = DirectUI::Element::GetDisplayNode(this);
    GetGadgetRect(v4, &rcSrc1, 12LL);
    LOBYTE(Root) = !IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  }
  return (char)Root;
}
