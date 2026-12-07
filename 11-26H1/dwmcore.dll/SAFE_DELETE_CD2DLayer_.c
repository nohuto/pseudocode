/*
 * XREFs of ??$SAFE_DELETE@VCD2DLayer@@@@YAXAEAPEAVCD2DLayer@@@Z
 * Callers:
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 * Callees:
 *     ??_GCD2DLayer@@UEAAPEAXI@Z
 */

CD2DLayer *__fastcall SAFE_DELETE<CD2DLayer>(CD2DLayer **a1)
{
  CD2DLayer *v2; // rcx
  CD2DLayer *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CD2DLayer::`scalar deleting destructor'(v2, 1);
    *a1 = 0LL;
  }
  return result;
}
