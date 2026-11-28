/*
 * XREFs of ?SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z @ 0x1804DC4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x1804DCEAC (-_CheckDragStartBounds@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::SetDragStartPosition(struct tagPOINT *this, struct tagPOINT a2)
{
  struct tagPOINT v3; // rdx

  this[18] = a2;
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&this[24]) )
  {
    CDragVisual::_CheckDragStartBounds((CDragVisual *)&this[-8]);
    v3 = a2;
  }
  this[30] = v3;
}
