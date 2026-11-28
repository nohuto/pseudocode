/*
 * XREFs of ?SetDesiredSize@CGridGroup@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1802E7D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 */

void __fastcall CGridGroup::SetDesiredSize(CGridGroup *this, const struct Geometry::CRect *a2)
{
  bool v2; // cc

  v2 = *((_DWORD *)this + 18) <= 0;
  *((_OWORD *)this + 5) = *(_OWORD *)a2;
  if ( !v2 )
  {
    DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 26), *((_DWORD *)a2 + 2) - *(_DWORD *)a2);
    CGridGroup::_UpdateEditBoxSize((CGridGroup *)((char *)this - 192), a2);
  }
}
