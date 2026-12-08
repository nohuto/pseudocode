/*
 * XREFs of ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1CShapeDrawingContext@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?_Tidy@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAXXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAPEAX_K@Z
 *     ?clear@?$vector_facade@VMatrix3x2F@D2D1@@V?$buffer_impl@VMatrix3x2F@D2D1@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CMatrixStack2D@@QEAAXXZ
 *     ?MarkCurrentState@CDrawingContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CDrawingContext@@QEAAJXZ
 *     ?push_back@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?Reset@CRectanglesShape@@AEAAXXZ
 *     ?ShouldRealizeCpuClipOnGpu@CCpuClippingData@@SA_NPEBVCShape@@AEBVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

__int64 __fastcall CShapeTree::DrawShapes(
        __m128 *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        __int64 a4)
{
  __m128 v4; // xmm6
  char v5; // r13
  float height; // xmm12_4
  float width; // xmm13_4
  float v11; // xmm9_4
  float v12; // xmm8_4
  float v13; // xmm7_4
  int *v14; // r14
  signed __int32 v15; // eax
  unsigned __int32 v16; // ebx
  __int64 v17; // rax
  int v18; // eax
  _OWORD *v19; // rax
  const struct CShape *v20; // rax
  const struct CShape *v21; // rsi
  __int64 v22; // rcx
  signed __int32 v23; // eax
  DWORD v24; // esi
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __m128 si128; // xmm12
  int v29; // ebx
  __m128 v30; // xmm13
  __m128i v31; // xmm14
  __m128i v32; // xmm15
  __int64 v33; // rcx
  int v34; // eax
  __m128 v35; // xmm6
  float v36; // xmm7_4
  float v37; // xmm9_4
  float v38; // xmm10_4
  float v39; // xmm8_4
  __m128 v40; // xmm2
  __int64 v41; // rcx
  int v42; // eax
  __m128 v43; // xmm1
  float v44; // xmm0_4
  __m128 v45; // xmm6
  float v46; // xmm0_4
  __m128 v47; // xmm6
  float v48; // xmm1_4
  __m128 v49; // xmm6
  float v50; // xmm0_4
  float v51; // xmm6_4
  float v52; // xmm0_4
  float v53; // xmm0_4
  signed __int32 v54; // eax
  signed __int32 v55; // eax
  void *v56; // rbx
  int v57; // edx
  signed __int32 v59; // eax
  HANDLE ProcessHeap; // rax
  __m128 v61; // xmm6
  __m128 v62; // xmm6
  __m128 v63; // xmm6
  char v64; // [rsp+38h] [rbp-D0h] BYREF
  __m128 v65; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v66; // [rsp+50h] [rbp-B8h] BYREF
  int v67; // [rsp+A8h] [rbp-60h]
  __int64 v68; // [rsp+B8h] [rbp-50h] BYREF
  const struct CShape *v69; // [rsp+C0h] [rbp-48h]
  __int64 v70; // [rsp+C8h] [rbp-40h]
  __int64 v71; // [rsp+D0h] [rbp-38h]
  LPVOID lpMem; // [rsp+D8h] [rbp-30h]
  int v73; // [rsp+E0h] [rbp-28h]
  __int64 v74; // [rsp+E4h] [rbp-24h]
  int v75; // [rsp+ECh] [rbp-1Ch]
  void *v76[3]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v77[13]; // [rsp+108h] [rbp+0h] BYREF
  int v78; // [rsp+170h] [rbp+68h]
  __int16 v79; // [rsp+174h] [rbp+6Ch]
  _QWORD v80[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128 v81; // [rsp+208h] [rbp+100h]
  __m128 v82; // [rsp+218h] [rbp+110h]
  __m128 v83; // [rsp+228h] [rbp+120h]
  __m128i v84; // [rsp+238h] [rbp+130h]
  __m128i v85; // [rsp+248h] [rbp+140h]
  int v86; // [rsp+258h] [rbp+150h]
  __m128 v87; // [rsp+25Ch] [rbp+154h]
  __m128 v88; // [rsp+26Ch] [rbp+164h]
  __m128i v89; // [rsp+27Ch] [rbp+174h]
  __m128i v90; // [rsp+28Ch] [rbp+184h]
  int v91; // [rsp+29Ch] [rbp+194h]
  float v92; // [rsp+2A0h] [rbp+198h]
  float v93; // [rsp+2A4h] [rbp+19Ch]
  __int128 v94; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v95; // [rsp+2B8h] [rbp+1B0h]
  __int16 v96; // [rsp+2C0h] [rbp+1B8h]

  v4 = this[5];
  v5 = 0;
  v65 = v4;
  if ( !this[6].m128_i8[1] )
  {
    return 0LL;
  }
  height = a3->height;
  width = a3->width;
  v11 = _mm_shuffle_ps(v4, v4, 170).m128_f32[0];
  v64 = 0;
  LODWORD(v12) = _mm_shuffle_ps(v4, v4, 85).m128_u32[0];
  LODWORD(v13) = _mm_shuffle_ps(v4, v4, 255).m128_u32[0];
  if ( v11 <= v4.m128_f32[0] || v13 <= v12 || v4.m128_f32[0] >= 0.0 && v12 >= 0.0 && width >= v11 && height >= v13 )
  {
    v14 = (int *)((char *)a2 + 288);
    goto LABEL_30;
  }
  v15 = CDrawingContext::MarkCurrentState(a2, (__int64)a2, (__int64)a3, a4);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v77[11] = 0x2A993F800000LL;
    v69 = 0LL;
    LOBYTE(v70) = 0;
    v5 = 1;
    v71 = 0LL;
    lpMem = (LPVOID)0x3F80000000000000LL;
    memset(&v77[3], 0, 64);
    v77[12] = 0LL;
    v78 = 0;
    v79 = 0;
    if ( *((_BYTE *)a2 + 7936) )
    {
      if ( *((_BYTE *)a2 + 7937) )
      {
        v17 = *((_QWORD *)a2 + 401);
      }
      else
      {
        v17 = *((_QWORD *)a2 + 994);
      }
    }
    else
    {
      v17 = 0LL;
    }
    v14 = (int *)((char *)a2 + 288);
    v68 = v17;
    v18 = *((_DWORD *)a2 + 72);
    if ( v18 )
    {
      v19 = (_OWORD *)(*((_QWORD *)a2 + 35) + 68LL * (unsigned int)(v18 - 1));
    }
    else
    {
      v19 = &CMILMatrix::Identity;
    }
    *(_OWORD *)((char *)&v77[3] + 4) = *v19;
    *(_OWORD *)((char *)&v77[5] + 4) = v19[1];
    *(_OWORD *)((char *)&v77[7] + 4) = v19[2];
    *(_OWORD *)((char *)&v77[9] + 4) = v19[3];
    HIDWORD(v77[11]) = *((_DWORD *)v19 + 16);
    v20 = (const struct CShape *)CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
    v21 = v20;
    if ( v20 )
    {
      *((_QWORD *)v20 + 1) = 0LL;
      *(_QWORD *)v20 = &CRectanglesShape::`vftable';
      *((_QWORD *)v20 + 2) = (char *)v20 + 40;
      *((_QWORD *)v20 + 3) = (char *)v20 + 40;
      *((_QWORD *)v20 + 4) = (char *)v20 + 56;
      *((_QWORD *)v20 + 7) = 0LL;
      CRectanglesShape::Reset(v20);
      *((_QWORD *)&v66 + 1) = __PAIR64__(LODWORD(height), LODWORD(width));
      *(_QWORD *)&v66 = 0LL;
      detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::push_back(
        (__int64)v21 + 16,
        &v66);
    }
    else
    {
      v21 = 0LL;
    }
    if ( (_BYTE)v70 && v69 )
    {
      (**(void (__fastcall ***)(const struct CShape *, __int64))v69)(v69, 1LL);
    }
    v69 = v21;
    LOBYTE(v70) = 1;
    if ( v21 )
    {
      v22 = *((_QWORD *)a2 + 93);
      if ( v22 != *((_QWORD *)a2 + 92) && *(_QWORD *)(v22 - 176) && *(_QWORD *)(*((_QWORD *)a2 + 336) - 24LL)
        || !CCpuClippingData::ShouldRealizeCpuClipOnGpu(v21, (const struct CMILMatrix *)((char *)&v77[3] + 4)) )
      {
        LOBYTE(v78) = 1;
      }
      v23 = CDrawingContext::PushLocalSpaceClipAndAlphaInternal(a2, 0LL, (__int64)&v68, (__int64)&v64);
      v24 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xCC7u, 0LL);
      }
    }
    else
    {
      v24 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xCBDu, 0LL);
    }
    if ( (_BYTE)v70 && v69 )
    {
      (**(void (__fastcall ***)(const struct CShape *, __int64))v69)(v69, 1LL);
    }
    if ( (v24 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x13Du, 0LL);
      goto LABEL_58;
    }
    if ( v64 )
    {
      goto LABEL_58;
    }
LABEL_30:
    v25 = *v14;
    v67 = 0;
    if ( v25 )
    {
      v26 = (unsigned int)(v25 - 1);
      v27 = *((_QWORD *)a2 + 35);
      si128 = *(__m128 *)(68 * v26 + v27);
      v29 = *(_DWORD *)(68 * v26 + v27 + 64);
      v30 = *(__m128 *)(68 * v26 + v27 + 16);
      v31 = *(__m128i *)(68 * v26 + v27 + 32);
      v32 = *(__m128i *)(68 * v26 + v27 + 48);
    }
    else
    {
      si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
      v30 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
      v31 = _mm_load_si128((const __m128i *)&_xmm);
      v32 = _mm_load_si128((const __m128i *)&_xmm);
      BYTE1(v67) = BYTE1(v67) & 0xC0 | 0x29;
      LOBYTE(v67) = -86;
      v29 = v67;
    }
    v33 = *((_QWORD *)a2 + 93);
    if ( v33 == *((_QWORD *)a2 + 92) )
    {
      v35 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
      goto LABEL_51;
    }
    if ( *(_QWORD *)(v33 - 184) )
    {
      v34 = *((_DWORD *)a2 + 778);
      if ( !v34 )
      {
        v40 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        LODWORD(v36) = _mm_shuffle_ps(v40, v40, 255).m128_u32[0];
        LODWORD(v37) = _mm_shuffle_ps(v40, v40, 170).m128_u32[0];
        v35 = v40;
        LODWORD(v39) = _mm_shuffle_ps(v40, v40, 85).m128_u32[0];
        v38 = v40.m128_f32[0];
        v65 = v40;
        goto LABEL_37;
      }
      v35 = *(__m128 *)(*((_QWORD *)a2 + 388) + 16LL * (unsigned int)(v34 - 1));
      LODWORD(v36) = _mm_shuffle_ps(v35, v35, 255).m128_u32[0];
      LODWORD(v37) = _mm_shuffle_ps(v35, v35, 170).m128_u32[0];
      v38 = v35.m128_f32[0];
      LODWORD(v39) = _mm_shuffle_ps(v35, v35, 85).m128_u32[0];
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __m128 *, const struct D2D_SIZE_F *, __int64))(**(_QWORD **)(v33 - 192) + 88LL))(
        *(_QWORD *)(v33 - 192),
        &v65,
        a3,
        a4);
      v61 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 225);
      v61.m128_f32[0] = 0.0;
      v38 = 0.0;
      v62 = _mm_shuffle_ps(v61, v61, 198);
      v39 = 0.0;
      v37 = (float)v65.m128_i32[0];
      v36 = (float)v65.m128_i32[1];
      v62.m128_f32[0] = (float)v65.m128_i32[0];
      v63 = _mm_shuffle_ps(v62, v62, 39);
      v63.m128_f32[0] = (float)v65.m128_i32[1];
      v35 = _mm_shuffle_ps(v63, v63, 57);
    }
    v40 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
    v65 = v35;
LABEL_37:
    v41 = *((_QWORD *)a2 + 93);
    if ( v41 != *((_QWORD *)a2 + 92) && *(_QWORD *)(v41 - 168) )
    {
      v42 = *((_DWORD *)a2 + 784);
      if ( v42 )
      {
        v43 = *(__m128 *)(*((_QWORD *)a2 + 391) + 16LL * (unsigned int)(v42 - 1));
      }
      else
      {
        v43 = v40;
      }
      if ( v43.m128_f32[0] > v38 )
      {
        v35 = v65;
        v38 = v43.m128_f32[0];
        v35.m128_f32[0] = v43.m128_f32[0];
        v65 = v35;
      }
      v44 = _mm_shuffle_ps(v43, v43, 85).m128_f32[0];
      if ( v44 > v39 )
      {
        v39 = v44;
        v45 = _mm_shuffle_ps(v65, v65, 225);
        v45.m128_f32[0] = v44;
        v35 = _mm_shuffle_ps(v45, v45, 225);
        v65 = v35;
      }
      v46 = _mm_shuffle_ps(v43, v43, 170).m128_f32[0];
      if ( v37 > v46 )
      {
        v37 = v46;
        v47 = _mm_shuffle_ps(v65, v65, 210);
        v47.m128_f32[0] = v46;
        v35 = _mm_shuffle_ps(v47, v47, 201);
        v65 = v35;
      }
      v48 = _mm_shuffle_ps(v43, v43, 255).m128_f32[0];
      if ( v36 > v48 )
      {
        v36 = v48;
        v49 = _mm_shuffle_ps(v65, v65, 147);
        v49.m128_f32[0] = v48;
        v35 = _mm_shuffle_ps(v49, v49, 57);
        v65 = v35;
      }
      if ( v37 <= v38 || v36 <= v39 )
      {
        v65 = 0uLL;
        v35 = 0u;
      }
    }
LABEL_51:
    v74 = 0LL;
    v76[0] = v77;
    lpMem = 0LL;
    v76[1] = v77;
    v76[2] = v80;
    v75 = 0;
    HIDWORD(v71) = 1;
    HIDWORD(v68) = 0;
    v69 = 0LL;
    v70 = 0LL;
    v73 = 0;
    CMatrixStack2D::Clear((CMatrixStack2D *)v76);
    v80[1] = *a3;
    v94 = 0LL;
    v50 = _mm_shuffle_ps(si128, si128, 85).m128_f32[0];
    v82 = si128;
    v87 = si128;
    v80[0] = a2;
    v86 = v29;
    v91 = v29;
    v81 = v35;
    v83 = v30;
    v84 = v31;
    v85 = v32;
    v88 = v30;
    v95 = 0LL;
    v89 = v31;
    v90 = v32;
    v51 = sqrtf_0((float)(v50 * v50) + (float)(si128.m128_f32[0] * si128.m128_f32[0]));
    v52 = _mm_shuffle_ps(v30, v30, 85).m128_f32[0];
    v53 = sqrtf_0((float)(v52 * v52) + (float)(v30.m128_f32[0] * v30.m128_f32[0]));
    v92 = v51;
    v93 = v53;
    CMatrixStack2D::Clear((CMatrixStack2D *)v76);
    if ( (_QWORD)v94 != *((_QWORD *)&v94 + 1) )
    {
      *((_QWORD *)&v94 + 1) = v94;
    }
    v96 = 0;
    v54 = CShapeTreeIterator::Walk<CShapeDrawingContext>((__int64)&v68, (__int64)this, (__int64)&v68);
    v24 = v54;
    if ( v54 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x14Cu, 0LL);
      std::vector<CShapeRenderTask>::_Tidy((__int64)&v94);
      detail::vector_facade<D2D1::Matrix3x2F,detail::buffer_impl<D2D1::Matrix3x2F,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)v76);
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v76);
      operator delete(lpMem);
    }
    else
    {
      v55 = CShapeDrawingContext::Render((CShapeDrawingContext *)&v68);
      v24 = v55;
      if ( v55 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x14Du, 0LL);
        CShapeDrawingContext::~CShapeDrawingContext((CShapeDrawingContext *)&v68);
      }
      else
      {
        std::vector<CShapeRenderTask>::_Tidy((__int64)&v94);
        detail::vector_facade<D2D1::Matrix3x2F,detail::buffer_impl<D2D1::Matrix3x2F,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)v76);
        detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v76);
        v56 = lpMem;
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v56);
        }
      }
    }
    if ( !v5 )
    {
      return v24;
    }
LABEL_58:
    v66 = 0LL;
    while ( 1 )
    {
      v57 = *((_DWORD *)a2 + 66);
      if ( !v57 )
      {
        break;
      }
      if ( *(_DWORD *)(*((_QWORD *)a2 + 32) + 16LL * (unsigned int)(v57 - 1)) == 12 )
      {
        *((_DWORD *)a2 + 66) = v57 - 1;
        return v24;
      }
      v59 = CDrawingContext::Pop(a2);
      if ( v59 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x1037u, 0LL);
      }
    }
    return v24;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x13Au, 0LL);
  return v16;
}
