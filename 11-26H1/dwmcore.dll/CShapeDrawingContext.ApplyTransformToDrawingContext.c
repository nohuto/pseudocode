/*
 * XREFs of ?ApplyTransformToDrawingContext@CShapeDrawingContext@@AEAAJPEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ?Grow@?$CWatermarkStack@_N$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@VCMILMatrix@@$07$01$07@@AEAAJ_KIIPEAPEAX@Z
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Push@?$CWatermarkStack@VCMILMatrix@@$07$01$07@@QEAAJAEBVCMILMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CShapeDrawingContext::ApplyTransformToDrawingContext(
        CShapeDrawingContext *this,
        const struct D2D_MATRIX_3X2_F *a2,
        __int64 a3,
        __int64 a4)
{
  const struct D2D_MATRIX_3X2_F *v4; // r8
  __m128i v6; // xmm0
  FLOAT m11; // eax
  __int64 v8; // rcx
  FLOAT v9; // eax
  FLOAT v10; // eax
  FLOAT v11; // eax
  FLOAT m12; // xmm1_4
  FLOAT m22; // xmm0_4
  FLOAT m21; // xmm1_4
  __int64 v15; // r15
  FLOAT dx; // xmm0_4
  FLOAT dy; // xmm1_4
  int v18; // eax
  unsigned int v19; // eax
  __int64 *v20; // rdi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // eax
  int v25; // eax
  CMILMatrix *v26; // rcx
  __int64 v27; // rdx
  bool v28; // di
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int32 v31; // edi
  unsigned int v32; // eax
  __int64 v33; // rdx
  __m128i v34; // xmm0
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  signed __int32 v43; // eax
  DWORD v44; // esi
  signed __int32 v45; // r14d
  int v46; // ecx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  __int128 v51; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v52; // [rsp+40h] [rbp-C0h]
  __m128i si128; // [rsp+50h] [rbp-B0h]
  _BYTE v54[20]; // [rsp+60h] [rbp-A0h]
  __int128 v55; // [rsp+80h] [rbp-80h]
  __m128 v56[4]; // [rsp+90h] [rbp-70h] BYREF
  int v57; // [rsp+D0h] [rbp-30h]
  _BYTE v58[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v59; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = a2;
  if ( !a2 )
  {
    if ( *((_BYTE *)this + 522) )
    {
      v33 = *((_QWORD *)this + 40);
      v34 = 0LL;
      v35 = *(_DWORD *)(v33 + 264);
      if ( v35 )
      {
        v36 = (unsigned int)(v35 - 1);
        *(_DWORD *)(v33 + 264) = v36;
        v34 = *(__m128i *)(*(_QWORD *)(v33 + 256) + 16 * v36);
      }
      if ( _mm_srli_si128(v34, 8).m128i_u64[0] )
      {
        v37 = *(_DWORD *)(v33 + 336);
        if ( v37 )
        {
          *(_DWORD *)(v33 + 336) = v37 - 1;
        }
      }
      v38 = *(_DWORD *)(v33 + 288);
      if ( v38 )
      {
        *(_DWORD *)(v33 + 288) = v38 - 1;
      }
      v39 = *(_DWORD *)(v33 + 312);
      if ( v39 )
      {
        *(_DWORD *)(v33 + 312) = v39 - 1;
      }
      *((_BYTE *)this + 522) = 0;
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 520) && *((_BYTE *)this + 522) )
  {
    a2 = (const struct D2D_MATRIX_3X2_F *)*((_QWORD *)this + 40);
    v6 = 0LL;
    m11 = a2[11].m11;
    if ( m11 != 0.0 )
    {
      v8 = (unsigned int)(LODWORD(m11) - 1);
      LODWORD(a2[11].m11) = v8;
      v6 = *(__m128i *)(*(_QWORD *)&a2[10].m[2][0] + 16 * v8);
    }
    if ( _mm_srli_si128(v6, 8).m128i_u64[0] )
    {
      v9 = a2[14].m11;
      if ( v9 != 0.0 )
      {
        LODWORD(a2[14].m11) = LODWORD(v9) - 1;
      }
    }
    v10 = a2[12].m11;
    if ( v10 != 0.0 )
    {
      LODWORD(a2[12].m11) = LODWORD(v10) - 1;
    }
    v11 = a2[13].m11;
    if ( v11 != 0.0 )
    {
      LODWORD(a2[13].m11) = LODWORD(v11) - 1;
    }
    *((_BYTE *)this + 522) = 0;
  }
  if ( *((_BYTE *)this + 522) )
  {
    return 0LL;
  }
  m12 = v4->m12;
  *(FLOAT *)&v51 = v4->m11;
  m22 = v4->m22;
  *(_QWORD *)&v54[12] = 1065353216LL;
  *((FLOAT *)&v52 + 1) = m22;
  *((FLOAT *)&v51 + 1) = m12;
  m21 = v4->m21;
  v15 = *((_QWORD *)this + 40);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  dx = v4->dx;
  *(FLOAT *)&v52 = m21;
  dy = v4->dy;
  *(FLOAT *)v54 = dx;
  *(_QWORD *)&v54[4] = LODWORD(dy);
  *((_QWORD *)&v51 + 1) = 0LL;
  *((_QWORD *)&v52 + 1) = 0LL;
  *(_WORD *)&v54[16] = 10248;
  v18 = *(_DWORD *)(v15 + 268);
  v55 = 5uLL;
  if ( *(_DWORD *)(v15 + 264) == v18 )
  {
    v47 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Grow(
            v15 + 256,
            (__int64)a2,
            (__int64)v4,
            a4,
            (const void **)(v15 + 256));
    v45 = v47;
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v47);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0xCF7u, 0LL);
      v31 = v45;
      goto LABEL_50;
    }
  }
  *(_OWORD *)(*(_QWORD *)(v15 + 256) + 16LL * (unsigned int)(*(_DWORD *)(v15 + 264))++) = v55;
  v19 = *(_DWORD *)(v15 + 276);
  if ( v19 <= *(_DWORD *)(v15 + 264) )
  {
    v19 = *(_DWORD *)(v15 + 264);
  }
  *(_DWORD *)(v15 + 276) = v19;
  v20 = (__int64 *)(v15 + 280);
  v21 = *(_DWORD *)(v15 + 288);
  if ( v21 )
  {
    v57 = 0;
    v41 = (unsigned int)(v21 - 1);
    v42 = *v20;
    v59 = 0;
    v56[0] = *(__m128 *)(68 * v41 + v42);
    v56[1] = *(__m128 *)(68 * v41 + v42 + 16);
    v56[2] = *(__m128 *)(68 * v41 + v42 + 32);
    v56[3] = *(__m128 *)(68 * v41 + v42 + 48);
    v57 = *(_DWORD *)(68 * v41 + v42 + 64);
    CMILMatrix::Multiply((const struct CMILMatrix *)&v51, v56, (struct CMILMatrix *)v58);
    v43 = CWatermarkStack<CMILMatrix,8,2,8>::Push(v15 + 280, (__int64)v58);
    v44 = v43;
    v45 = v43;
    if ( v43 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x45u, 0LL);
LABEL_46:
      v31 = v45;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0xCFCu, 0LL);
      goto LABEL_48;
    }
  }
  else
  {
    if ( !*(_DWORD *)(v15 + 292) )
    {
      v48 = CWatermarkStack<CMILMatrix,8,2,8>::Grow(v15 + 280, (__int64)a2, (__int64)v4, a4, (const void **)(v15 + 280));
      v45 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v48);
        v44 = v45;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x36u, 0LL);
        goto LABEL_46;
      }
    }
    v22 = *v20;
    v23 = 68LL * *(unsigned int *)(v15 + 288);
    *(_OWORD *)(v23 + v22) = v51;
    *(_OWORD *)(v23 + v22 + 16) = v52;
    *(__m128i *)(v23 + v22 + 32) = si128;
    *(_OWORD *)(v23 + v22 + 48) = *(_OWORD *)v54;
    *(_DWORD *)(v23 + v22 + 64) = *(_DWORD *)&v54[16];
    v24 = *(_DWORD *)(v15 + 300);
    if ( v24 <= ++*(_DWORD *)(v15 + 288) )
    {
      v24 = *(_DWORD *)(v15 + 288);
    }
    *(_DWORD *)(v15 + 300) = v24;
  }
  v25 = *(_DWORD *)(v15 + 288);
  if ( v25 )
  {
    v26 = (CMILMatrix *)(*v20 + 68LL * (unsigned int)(v25 - 1));
  }
  else
  {
    v26 = (CMILMatrix *)&CMILMatrix::Identity;
  }
  v28 = !CMILMatrix::Is2DAffineOrNaN(v26);
  if ( *(_DWORD *)(v15 + 312) != *(_DWORD *)(v15 + 316)
    || (v49 = CWatermarkStack<bool,64,2,10>::Grow(v15 + 304, v27, v29, v30, (const void **)(v15 + 304)),
        v45 = v49,
        v49 >= 0) )
  {
    *(_BYTE *)(*(unsigned int *)(v15 + 312) + *(_QWORD *)(v15 + 304)) = v28;
    v31 = 0;
    v32 = *(_DWORD *)(v15 + 324);
    if ( v32 <= ++*(_DWORD *)(v15 + 312) )
    {
      v32 = *(_DWORD *)(v15 + 312);
    }
    *(_DWORD *)(v15 + 324) = v32;
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)(unsigned int)v49);
  v31 = v45;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0xD00u, 0LL);
  v50 = *(_DWORD *)(v15 + 288);
  if ( v50 )
  {
    *(_DWORD *)(v15 + 288) = v50 - 1;
  }
LABEL_48:
  v46 = *(_DWORD *)(v15 + 264);
  if ( v46 )
  {
    *(_DWORD *)(v15 + 264) = v46 - 1;
    goto LABEL_50;
  }
  v31 = v45;
  if ( v45 < 0 )
  {
LABEL_50:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x186u, 0LL);
    return v31;
  }
LABEL_42:
  *((_BYTE *)this + 520) = 0;
  *((_BYTE *)this + 522) = 1;
  return v31;
}
