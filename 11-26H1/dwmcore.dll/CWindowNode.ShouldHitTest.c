/*
 * XREFs of ?ShouldHitTest@CWindowNode@@MEBA_NXZ
 * Callers:
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CWindowNode::ShouldHitTest(CWindowNode *this)
{
  return !*((_BYTE *)this + 745) && *((_QWORD *)this + 99);
}
