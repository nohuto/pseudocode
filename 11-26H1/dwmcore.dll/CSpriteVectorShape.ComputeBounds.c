/*
 * XREFs of ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 * Callers:
 *     ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?EnsureStrokeStyleForBounds@CSpriteVectorShape@@AEAAJXZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetWidenedBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSpriteVectorShape::ComputeBounds(CSpriteVectorShape *this)
{
  CShape **v2; // rcx
  __int64 v3; // r8
  char v4; // al
  bool v5; // al
  float *v6; // rcx
  __int64 v7; // r8
  __int64 *v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]

  *((_WORD *)this + 48) = 0;
  v2 = (CShape **)*((_QWORD *)this + 16);
  v8 = 0LL;
  v9 = 0;
  if ( v2 )
  {
    CGeometry::GetShapeData(v2, 0LL, (CShape **)&v8);
    if ( v8 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(*v8 + 16))(v8) )
      {
        if ( *((_QWORD *)this + 15) && (int)CSpriteVectorShape::EnsureStrokeStyleForBounds(this) >= 0 )
        {
          *((_BYTE *)this + 97) = (int)CShapePtr::GetWidenedBounds(&v8, (__int64)this + 80, v3, *((_QWORD *)this + 17)) >= 0;
        }
        v4 = *((_BYTE *)this + 97);
        if ( !v4 && *((_QWORD *)this + 13) )
        {
          v4 = (int)CShapePtr::GetTightBounds((__int64 *)&v8, (__int64)this + 80, 0LL) >= 0;
          *((_BYTE *)this + 97) = v4;
        }
        if ( v4 )
        {
          v5 = !IsEmpty((const struct D2D_RECT_F *)this + 5);
          *((_BYTE *)this + 97) = v5;
          if ( v5 )
          {
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(v6, 0.25, 0.25);
            *((_BYTE *)this + 97) = (int)CShapePtr::GetWidenedBounds(&v8, (__int64)this + 152, v7, 0LL) >= 0;
          }
        }
      }
    }
  }
  CShapePtr::~CShapePtr((CShapePtr *)&v8);
}
