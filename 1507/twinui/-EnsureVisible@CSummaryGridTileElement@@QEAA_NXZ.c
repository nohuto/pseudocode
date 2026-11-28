/*
 * XREFs of ?EnsureVisible@CSummaryGridTileElement@@QEAA_NXZ @ 0x1802DD4A0
 * Callers:
 *     ?DoMethod@CSummaryGridTileScrollItemProxy@@UEAAJHPEAD@Z @ 0x1803037E0 (-DoMethod@CSummaryGridTileScrollItemProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

bool __fastcall CSummaryGridTileElement::EnsureVisible(CSummaryGridTileElement *this)
{
  const struct tagSIZE *Extent; // rax
  bool v3; // al
  bool v4; // bl
  struct DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  *((_BYTE *)this + 424) = 1;
  Extent = DirectUI::Element::GetExtent(this, &v6);
  v3 = DirectUI::Element::EnsureVisible(this, 0, 0, Extent->cx, Extent->cy);
  *((_BYTE *)this + 424) = 0;
  v4 = v3;
  CValuePtr::Release(&v6);
  return v4;
}
