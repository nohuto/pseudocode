/*
 * XREFs of ?EnsureVisible@CGridTileElement@@UEAA_NXZ @ 0x1803461D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

bool __fastcall CGridTileElement::EnsureVisible(CGridTileElement *this)
{
  DirectUI::Element *v1; // rbx
  const struct tagSIZE *Extent; // rax
  bool v4; // al
  struct DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v1 = (CGridTileElement *)((char *)this - 512);
  *((_BYTE *)this + 280) = 1;
  Extent = DirectUI::Element::GetExtent((CGridTileElement *)((char *)this - 512), &v6);
  v4 = DirectUI::Element::EnsureVisible(v1, 0, 0, Extent->cx, Extent->cy);
  *((_BYTE *)this + 280) = 0;
  LOBYTE(v1) = v4;
  CValuePtr::Release(&v6);
  return (char)v1;
}
