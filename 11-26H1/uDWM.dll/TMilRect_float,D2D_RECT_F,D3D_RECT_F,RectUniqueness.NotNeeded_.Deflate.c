/*
 * XREFs of ?Deflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 * Callers:
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 * Callees:
 *     ?IsEmpty@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

bool __fastcall TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Deflate(float *a1, float a2, float a3)
{
  bool result; // al
  _QWORD *v4; // rcx

  *a1 = a2 + *a1;
  a1[1] = a3 + a1[1];
  a1[2] = a1[2] - a2;
  a1[3] = a1[3] - a3;
  result = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEmpty(a1);
  if ( result )
  {
    v4[1] = 0LL;
    *v4 = 0LL;
  }
  return result;
}
