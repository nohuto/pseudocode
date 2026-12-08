/*
 * XREFs of ??$IntersectRectT@UD2D_POINTANDSIZE_L@@@@YAHPEAUD2D_POINTANDSIZE_L@@PEBU0@1@Z
 * Callers:
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall IntersectRectT<D2D_POINTANDSIZE_L>(
        struct D2D_MATRIX_3X2_F *a1,
        struct D2D_MATRIX_3X2_F *a2,
        int *a3)
{
  FLOAT m11; // r11d
  int v6; // r10d
  int v7; // eax
  FLOAT v8; // eax
  __int64 result; // rax
  int v10; // ecx
  int v11; // edx
  FLOAT m12; // r8d
  int v13; // edx
  int v14; // r9d
  FLOAT v15; // r9d

  m11 = a2->m11;
  v6 = *a3 + a3[2];
  v7 = LODWORD(a2->m11) + LODWORD(a2->m21);
  if ( SLODWORD(a2->m11) <= *a3 )
  {
    m11 = *(float *)a3;
  }
  a1->m11 = m11;
  if ( v7 >= v6 )
  {
    v7 = v6;
  }
  LODWORD(v8) = v7 - LODWORD(m11);
  a1->m21 = v8;
  if ( SLODWORD(v8) > 0 )
  {
    v10 = a3[1];
    v11 = a3[3];
    m12 = a2->m12;
    v13 = v10 + v11;
    v14 = LODWORD(m12) + LODWORD(a2->m22);
    if ( SLODWORD(m12) <= v10 )
    {
      m12 = *(float *)&v10;
    }
    a1->m12 = m12;
    if ( v14 >= v13 )
    {
      v14 = v13;
    }
    LODWORD(v15) = v14 - LODWORD(m12);
    a1->m22 = v15;
    if ( SLODWORD(v15) > 0 )
    {
      return 1LL;
    }
  }
  result = 0LL;
  *(_OWORD *)&a1->m11 = 0LL;
  return result;
}
