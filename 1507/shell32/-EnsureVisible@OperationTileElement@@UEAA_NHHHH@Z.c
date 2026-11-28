/*
 * XREFs of ?EnsureVisible@OperationTileElement@@UEAA_NHHHH@Z @ 0x1803316D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall OperationTileElement::EnsureVisible(OperationTileElement *this)
{
  bool v1; // di
  const struct tagSIZE *Extent; // rax
  bool v4; // al
  struct DirectUI::Value *v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_BYTE *)this + 192) )
  {
    v6 = 0LL;
    Extent = DirectUI::Element::GetExtent(this, &v6);
    v4 = DirectUI::Element::EnsureVisible(this, 0, 0, Extent->cx, Extent->cy);
    *((_BYTE *)this + 192) = 0;
    v1 = v4;
    CValuePtr::Release(&v6);
  }
  return v1;
}
