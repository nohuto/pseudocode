/*
 * XREFs of ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBAPEAUCursorVisualData@@XZ
 *     ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?Create@CDrawingContext@@SAXPEAPEAV1@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CaptureBitsResponse::RenderForCapture(CaptureBitsResponse *this)
{
  signed __int32 v2; // edi
  COcclusionContext *v3; // r15
  __int64 v4; // r14
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  _QWORD *v7; // rcx
  char *v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  bool v12; // al
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  CDrawingContext *v16; // rbx
  signed __int32 v17; // eax
  struct CVisualTree *v18; // rdx
  CComposeTop *v19; // rcx
  signed __int32 v20; // eax
  CComposition *v21; // rcx
  unsigned int v23; // eax
  _QWORD *v24; // rax
  CExcludeVisualReference *v25; // rax
  __int64 v26; // rax
  struct CDrawingContext *v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v30; // [rsp+68h] [rbp-A0h]
  __m128i v31; // [rsp+78h] [rbp-90h]
  __m128i v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+98h] [rbp-70h]
  __m128 v34[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v37; // [rsp+100h] [rbp-8h] BYREF
  __int64 v38; // [rsp+110h] [rbp+8h]
  __m128i v39; // [rsp+118h] [rbp+10h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v2 = 0;
  v3 = 0LL;
  v31 = _mm_load_si128((const __m128i *)&_xmm);
  v4 = 0LL;
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  v33 = 170;
  v39 = 0LL;
  v5 = _mm_cvtsi32_si128(*((_DWORD *)this + 367));
  v32 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = _mm_cvtsi32_si128(*((_DWORD *)this + 368));
  v7 = (_QWORD *)*((_QWORD *)this + 6);
  BYTE1(v33) = 41;
  v37.m128i_i64[0] = 0LL;
  v37.m128i_i32[2] = _mm_cvtepi32_ps(v5).m128_u32[0];
  v37.m128i_i32[3] = _mm_cvtepi32_ps(v6).m128_u32[0];
  if ( !v7[9] )
  {
    return (unsigned int)v2;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v7 + 192LL))(v7) )
  {
    v4 = *((_QWORD *)this + 6);
  }
  v8 = (char *)g_pComposition + 6168;
  CCachedImageProducer::GetSize((CComposition *)((char *)g_pComposition + 6168), &v27);
  while ( 1 )
  {
    v10 = std::vector<CursorVisualData>::begin(v9, &v28);
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v27, v10) )
    {
      break;
    }
    v24 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v27);
    v25 = (CExcludeVisualReference *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v24);
    if ( (int)CExcludeVisualReference::Hide(v25) < 0 )
    {
      std::vector<CursorVisualData>::erase((__int64)v8, &v36, (__int64)v27);
    }
    v9 = v8;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 364) - 1.0) & _xmm) >= 0.0000011920929 )
  {
    CMILMatrix::Scale((CMILMatrix *)&si128, *((float *)this + 364), *((float *)this + 364), 1.0);
  }
  CMILMatrix::Translate(
    (CMILMatrix *)&si128,
    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 365)) ^ _xmm),
    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 366)) ^ _xmm));
  v27 = 0LL;
  CDrawingContext::Create(&v27);
  *((_BYTE *)g_pComposition + 6498) = 1;
  v34[0] = (__m128)si128;
  v34[1] = (__m128)v30;
  v34[2] = (__m128)v31;
  v34[3] = (__m128)v32;
  v35 = v33;
  v12 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v34, v34, v11);
  LOWORD(v35) = v35 & 0xC003;
  if ( v12 )
  {
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v34, (const struct D2D_RECT_F *)&v37, (float *)v39.m128i_i32);
    v13 = (__int64 *)*((_QWORD *)this + 6);
    v3 = (CaptureBitsResponse *)((char *)this + 72);
    v14 = *v13;
    v37.m128i_i64[1] = (__int64)&v39;
    v37.m128i_i64[0] = 1LL;
    if ( (*(int (__fastcall **)(__int64 *, __m128i *, char *))(v14 + 208))(v13, &v37, (char *)this + 72) < 0 )
    {
      v3 = 0LL;
    }
  }
  else
  {
    v39 = _mm_load_si128((const __m128i *)&_xmm);
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 144LL))(*((_QWORD *)this + 8));
  v16 = v27;
  v17 = CDrawingContext::BeginFrame(
          (__int64)v27,
          (__int64 *)((v15 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v15 >> 64)),
          (__int64)&si128,
          &xmmword_1802F8460,
          4,
          0LL);
  v2 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x19Fu, 0LL);
  }
  else
  {
    ++dword_1803F9668;
    v18 = (struct CVisualTree *)*((_QWORD *)this + 6);
    v37 = v39;
    v38 = 0LL;
    v2 = CDrawingContext::DrawVisualTree(v16, v18, (__int64)&v37, v3, 2, 0, 0LL);
    if ( v2 < 0 )
    {
      v23 = 424;
    }
    else
    {
      if ( !v4
        || (v19 = *(CComposeTop **)(v4 + 4032)) == 0LL
        || (v2 = CComposeTop::FullRender(v19, v16, (__m128 *)&si128, (__int64)&v39), v2 >= 0) )
      {
        v20 = CDrawingContext::EndFrame(v16);
        v2 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x1BBu, 0LL);
        }
        else if ( g_LockAndReadOffscreenTarget )
        {
          v26 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 144LL))(*((_QWORD *)this + 8));
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v26 + 112LL))(
            v26,
            ((unsigned __int64)v16 + 16) & -(__int64)(v16 != 0LL));
        }
        goto LABEL_18;
      }
      v23 = 438;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, v23, 0LL);
    CDrawingContext::EndFrame(v16);
  }
LABEL_18:
  v21 = g_pComposition;
  *((_BYTE *)g_pComposition + 6498) = 0;
  CComposition::RestoreCursors(v21);
  if ( v16 )
  {
    (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v2;
}
