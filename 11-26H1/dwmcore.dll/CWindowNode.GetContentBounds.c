/*
 * XREFs of ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?GetContentBounds@CVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetEffectiveBounds@CWindowNode@@AEBAJ_NAEBVCShapePtr@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 *     ?GetFlipExSurfaceClipShape@CWindowNode@@AEBAXPEAVCShapePtr@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldHitTest@CWindowNode@@MEBA_NXZ
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::GetContentBounds(CWindowNode *this, float *a2)
{
  signed __int32 ContentBounds; // eax
  unsigned __int32 v5; // ebx
  bool v6; // zf
  signed __int32 v7; // eax
  signed __int32 EffectiveBounds; // eax
  __int64 i; // rax
  signed __int32 SpriteClipShape; // eax
  __int64 j; // rax
  FLOAT v12; // xmm1_4
  __m128i v13; // xmm0
  FLOAT v14; // xmm1_4
  signed __int32 v15; // edi
  signed __int32 v16; // eax
  unsigned int v18; // [rsp+20h] [rbp-50h]
  CShape *v19; // [rsp+30h] [rbp-40h] BYREF
  char v20; // [rsp+38h] [rbp-38h]
  float v21[4]; // [rsp+40h] [rbp-30h] BYREF
  struct D2D_RECT_F v22; // [rsp+50h] [rbp-20h] BYREF

  ContentBounds = CVisual::GetContentBounds(this, (__int64)a2);
  v5 = ContentBounds;
  if ( ContentBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ContentBounds, 0x1F2u, 0LL);
    return v5;
  }
  if ( !*((_BYTE *)this + 745) )
  {
    v6 = (*((_BYTE *)this + 896) & 4) == 0;
    v22 = 0LL;
    if ( !v6 )
    {
      v7 = CWindowNode::EnsureEffectiveSpriteClip(this);
      v5 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x200u, 0LL);
        return v5;
      }
      EffectiveBounds = CWindowNode::GetEffectiveBounds((__int64)this, 0, (__int64 *)this + 110, &v22, 0LL);
      v5 = EffectiveBounds;
      if ( EffectiveBounds < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, EffectiveBounds, 0x201u, 0LL);
        return v5;
      }
      for ( i = 0LL; i < 16; i += 4LL )
      {
        *(float *)((char *)&v19 + i) = (float)*(int *)((char *)&v22.left + i);
      }
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a2, (float *)&v19);
    }
    if ( (*((_BYTE *)this + 896) & 8) != 0 )
    {
      v19 = 0LL;
      v20 = 0;
      CWindowNode::GetFlipExSurfaceClipShape(this, &v19);
      SpriteClipShape = CWindowNode::GetEffectiveBounds((__int64)this, 1, (__int64 *)&v19, &v22, 0LL);
      v5 = SpriteClipShape;
      if ( SpriteClipShape < 0 )
      {
        v18 = 522;
        goto LABEL_20;
      }
      for ( j = 0LL; j < 4; ++j )
      {
        v21[j] = (float)*(int *)((char *)&v22.left + j * 4);
      }
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a2, v21);
      CShapePtr::~CShapePtr((CShapePtr *)&v19);
    }
  }
  if ( CWindowNode::ShouldHitTest(this) )
  {
    v22 = 0LL;
    if ( !*((_QWORD *)this + 101) )
    {
      v12 = (float)*((int *)this + 177);
      v22.left = (float)*((int *)this + 176);
      v13 = _mm_cvtsi32_si128(*((_DWORD *)this + 178));
      v22.top = v12;
      v14 = (float)*((int *)this + 179);
      LODWORD(v22.right) = _mm_cvtepi32_ps(v13).m128_u32[0];
      v22.bottom = v14;
LABEL_29:
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a2, &v22.left);
      return v5;
    }
    v19 = 0LL;
    v20 = 0;
    SpriteClipShape = CWindowNode::GetSpriteClipShape(this, (struct CShapePtr *)&v19);
    v5 = SpriteClipShape;
    if ( SpriteClipShape >= 0 )
    {
      v15 = -2003304309;
      if ( v19
        && (v16 = (*(__int64 (__fastcall **)(CShape *, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)v19 + 48LL))(
                    v19,
                    &v22,
                    0LL),
            v15 = v16,
            v5 = v16,
            v16 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x137u, 0LL);
      }
      else
      {
        v5 = v15;
        if ( v15 >= 0 )
        {
          CShapePtr::~CShapePtr((CShapePtr *)&v19);
          goto LABEL_29;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x222u, 0LL);
      goto LABEL_21;
    }
    v18 = 545;
LABEL_20:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SpriteClipShape, v18, 0LL);
LABEL_21:
    CShapePtr::~CShapePtr((CShapePtr *)&v19);
  }
  return v5;
}
