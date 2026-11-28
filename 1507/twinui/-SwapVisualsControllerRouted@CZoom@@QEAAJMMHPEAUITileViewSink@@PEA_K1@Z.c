/*
 * XREFs of ?SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z @ 0x1802E0130
 * Callers:
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4 (-SetDefaultContent@CZoom@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ?_CalculateTileZoomLevel@CZoom@@AEBA?AW4TILE_ZOOM_LEVEL@@XZ @ 0x1802E18D4 (-_CalculateTileZoomLevel@CZoom@@AEBA-AW4TILE_ZOOM_LEVEL@@XZ.c)
 *     ?_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVCRectF@@@Z @ 0x1802E1980 (-_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVC.c)
 */

__int64 __fastcall CZoom::SwapVisualsControllerRouted(
        CZoom *this,
        float a2,
        float a3,
        int a4,
        struct ITileViewSink *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  DirectUI::TouchScrollViewer *v8; // rcx
  __int64 *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm7_4
  float v15; // xmm6_4
  __int64 v16; // rdi
  float v17; // xmm2_4
  DirectUI::Element *v18; // rcx
  float v19; // xmm9_4
  unsigned int v20; // r15d
  CZoom *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rdi
  __int64 v25; // rdi
  bool v26; // cc
  __int64 v27; // rdi
  float v28; // xmm8_4
  float v29; // xmm6_4
  __int64 v30; // rcx
  float v31; // xmm3_4
  __int64 v32; // rdi
  int v33; // ecx
  int v34; // eax
  __m128i v35; // xmm1
  __m128i v36; // xmm0
  int v37; // eax
  __m128i v38; // xmm0
  int v39; // ecx
  int v40; // eax
  float v41; // xmm0_4
  float v42; // xmm0_4
  int v43; // r15d
  __int64 v44; // rdi
  float v45; // xmm6_4
  float v46; // xmm0_4
  DirectUI::TouchScrollViewer *v47; // rcx
  float v48; // xmm6_4
  __int64 v49; // rax
  unsigned __int8 (__fastcall *v50)(_QWORD); // rbx
  __m128i v51; // xmm7
  float v52; // xmm1_4
  float v53; // xmm0_4
  float v54; // xmm7_4
  __int64 *v55; // rax
  int v56; // xmm0_4
  __int64 v57; // rcx
  DirectUI::Element *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 *v61; // rax
  __int64 v62; // rdi
  char v63; // al
  DirectUI::Element *v64; // rcx
  __int64 v66; // [rsp+88h] [rbp-80h] BYREF
  struct tagSIZE v67; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v68[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 *v69; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-60h] BYREF
  struct tagSIZE v71; // [rsp+B0h] [rbp-58h] BYREF
  struct tagRECT v72; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v73[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-38h]
  float v75; // [rsp+E8h] [rbp-20h]
  int v76; // [rsp+ECh] [rbp-1Ch]
  int v77; // [rsp+F0h] [rbp-18h]
  float v78; // [rsp+F4h] [rbp-14h]
  float v79; // [rsp+F8h] [rbp-10h]
  float v80; // [rsp+FCh] [rbp-Ch]
  char v81; // [rsp+100h] [rbp-8h]
  _BYTE v82[8]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v83; // [rsp+110h] [rbp+8h]
  float v84; // [rsp+128h] [rbp+20h]
  float v85; // [rsp+12Ch] [rbp+24h]
  int v86; // [rsp+130h] [rbp+28h]
  int v87; // [rsp+134h] [rbp+2Ch]
  char v88; // [rsp+138h] [rbp+30h]
  __int128 v89; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v90[8]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v91; // [rsp+160h] [rbp+58h]
  float v92; // [rsp+178h] [rbp+70h]
  float v93; // [rsp+17Ch] [rbp+74h]
  bool v94; // [rsp+180h] [rbp+78h]
  char v95; // [rsp+181h] [rbp+79h]
  __int128 v96; // [rsp+184h] [rbp+7Ch]

  v8 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 13);
  v69 = a7;
  if ( !DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v8) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 72LL))(*((_QWORD *)this + 11));
  memset_0(v73, 0, 0x40uLL);
  v12 = (__int64 *)DirectUI::TouchScrollViewer::SnapshotTransformElement(&v67);
  v13 = *((float *)this + 6);
  v14 = 0.0;
  v74 = *v12;
  if ( v13 == 0.0 )
    v15 = 0.0;
  else
    v15 = 1.0 / v13;
  v16 = *((_QWORD *)this + 11);
  v76 = 0;
  v77 = 0;
  v75 = v15;
  v78 = v15;
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 32LL))(v16, v68);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 96LL))(*((_QWORD *)this + 11)) )
    v17 = (float)v68[0];
  else
    v17 = 0.0;
  v18 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v81 = 1;
  v19 = (float)v68[1] * 0.5;
  v79 = (float)(1.0 - v15) * v17;
  v80 = (float)(1.0 - v15) * v19;
  DirectUI::Element::FireEvent(v18, (struct DirectUI::Event *)v73, 1, 0);
  v20 = CZoom::_CalculateTileZoomLevel(this);
  CZoom::SetDefaultContent(v21, 1);
  if ( !*((_BYTE *)this + 82)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 104LL))(*((_QWORD *)this + 11)) )
  {
    v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
    LODWORD(v66) = (int)(float)(a2 + 0.5);
    HIDWORD(v66) = (int)(float)(a3 + 0.5);
    if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v23 + 392LL))(v23, &v66, &v70) >= 0 )
    {
      v24 = *((_QWORD *)this + 11);
      LODWORD(v66) = -1;
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 64LL))(v24);
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 56LL))(v25, v70, 0LL, &v66) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 11) + 136LL))(
          *((_QWORD *)this + 11),
          (unsigned int)v66);
    }
  }
  v26 = *((float *)this + 6) >= 0.99900001;
  *((_BYTE *)this + 81) = 0;
  if ( v26 )
  {
    v42 = *((float *)this + 51) / *((float *)this + 10);
    *((_BYTE *)this + 80) = 0;
    *((_DWORD *)this + 51) = LODWORD(v42) ^ _xmm;
  }
  else
  {
    v27 = *((_QWORD *)this + 11);
    v89 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 56LL))(v27, &v89);
    if ( *((float *)this + 51) == 0.0 )
    {
      v28 = (float)((float)((float)(HIDWORD(v89) + DWORD1(v89)) * 0.5) - v19) * *((float *)this + 10);
      v29 = v28 - floorf_0(v28);
      *((_DWORD *)this + 51) = COERCE_UNSIGNED_INT(v29 + (float)(v19 - floorf_0(v19))) ^ _xmm;
    }
    *((_BYTE *)this + 80) = 1;
    v30 = *((_QWORD *)this + 9);
    if ( v30 )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v30);
    if ( !DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*((DirectUI::TouchScrollViewer **)this + 13)) )
    {
      v31 = *((float *)this + 6);
      *((_BYTE *)this + 81) = 1;
      v72 = 0LL;
      CZoom::_PrepareProportionallyPositionedRect(
        this,
        a2,
        a3,
        v31,
        1,
        a4,
        0LL,
        0LL,
        0LL,
        0LL,
        &v71,
        &v67,
        0LL,
        &v72,
        0LL);
      v32 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
      (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v32 + 272LL))(v32, &v66, 0LL);
      v33 = v66;
      v34 = -(int)v66;
      v35 = _mm_cvtsi32_si128(v67.cx);
      *(struct tagRECT *)((char *)this + 4) = v72;
      *((_DWORD *)this + 1) += v34;
      *((_DWORD *)this + 3) += v34;
      v36 = _mm_cvtsi32_si128(*((_DWORD *)this + 3));
      *((_DWORD *)this + 1) = (int)(float)((float)*((int *)this + 1) * *((float *)this + 6));
      v37 = (int)(float)(_mm_cvtepi32_ps(v36).m128_f32[0] * *((float *)this + 6));
      v38 = _mm_cvtsi32_si128(v71.cx);
      *((_DWORD *)this + 3) = v37;
      *((_DWORD *)this + 1) += v33;
      *((_DWORD *)this + 3) += v33;
      v39 = *((_DWORD *)this + 3);
      v40 = (int)(float)(_mm_cvtepi32_ps(v35).m128_f32[0] * *((float *)this + 6));
      v41 = _mm_cvtepi32_ps(v38).m128_f32[0] * *((float *)this + 6);
      if ( *((int *)this + 1) < 0 )
        v39 = v40;
      *((_DWORD *)this + 3) = v39;
      v22 = (unsigned int)(int)v41;
      if ( v39 > (int)v22 )
      {
        v22 = (unsigned int)(v22 - v68[0]);
        *((_DWORD *)this + 1) = v22;
      }
    }
  }
  v43 = (*(__int64 (__fastcall **)(struct ITileViewSink *, __int64, _QWORD))(*(_QWORD *)a5 + 160LL))(a5, v22, v20);
  if ( v43 >= 0 && *((float *)this + 6) < 0.99900001 )
  {
    v44 = *((_QWORD *)this + 11);
    v89 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v44 + 56LL))(v44, &v89);
    v45 = (float)(HIDWORD(v89) + DWORD1(v89)) * 0.5;
    v46 = floorf_0(v45);
    v47 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 13);
    *((float *)this + 51) = *((float *)this + 51) - (float)(v45 - v46);
    DirectUI::TouchScrollViewer::SetSnapPointCollectionX(v47, 0LL, 0);
  }
  v48 = 0.0;
  if ( v43 >= 0 )
  {
    v49 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v49 + 272LL))(v49, &v66, 0LL);
    v50 = *(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 96LL);
    if ( *((float *)this + 6) >= 0.99900001 )
    {
      if ( v50(*((_QWORD *)this + 11)) )
      {
        (*(void (__fastcall **)(_QWORD, struct tagSIZE *))(**((_QWORD **)this + 11) + 32LL))(
          *((_QWORD *)this + 11),
          &v67);
        v51 = _mm_cvtsi32_si128(v67.cx);
        v52 = (float)((float)(v67.cx - v66) - a2) / *((float *)this + 10);
        goto LABEL_35;
      }
      v53 = (float)(int)v66;
      v54 = (float)(a2 - (float)(int)v66) / *((float *)this + 10);
    }
    else
    {
      if ( v50(*((_QWORD *)this + 11)) )
      {
        (*(void (__fastcall **)(_QWORD, struct tagSIZE *))(**((_QWORD **)this + 11) + 32LL))(
          *((_QWORD *)this + 11),
          &v67);
        v51 = _mm_cvtsi32_si128(v67.cx);
        v52 = (float)((float)(v67.cx - v66) - a2) * *((float *)this + 10);
LABEL_35:
        v14 = _mm_cvtepi32_ps(v51).m128_f32[0] - (float)(v52 + (float)(int)v66);
LABEL_38:
        v48 = a3;
        goto LABEL_39;
      }
      v53 = (float)(int)v66;
      v54 = (float)(a2 - (float)(int)v66) * *((float *)this + 10);
    }
    v14 = v54 + v53;
    goto LABEL_38;
  }
LABEL_39:
  memset_0(v82, 0, 0x38uLL);
  v55 = (__int64 *)DirectUI::TouchScrollViewer::MapContentVisuals(&v67);
  v56 = *((_DWORD *)this + 51);
  v57 = *v55;
  v86 = 0;
  v83 = v57;
  v58 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v84 = v14;
  v85 = v48;
  v87 = v56;
  v88 = 1;
  DirectUI::Element::FireEvent(v58, (struct DirectUI::Event *)v82, 1, 0);
  if ( *((float *)this + 6) >= 0.99900001 )
    *((_DWORD *)this + 51) = 0;
  if ( v43 >= 0 )
  {
    LOBYTE(v59) = *((_BYTE *)this + 81);
    (*(void (__fastcall **)(struct ITileViewSink *, __int64))(*(_QWORD *)a5 + 176LL))(a5, v59);
    LOBYTE(v60) = 1;
    v43 = (*(__int64 (__fastcall **)(struct ITileViewSink *, __int64))(*(_QWORD *)a5 + 168LL))(a5, v60);
    if ( v43 >= 0 )
    {
      v66 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v66);
      (**(void (__fastcall ***)(struct ITileViewSink *, GUID *, __int64 *))a5)(
        a5,
        &GUID_691b00c8_5a8a_4700_ad9a_b02f616a736b,
        &v66);
      if ( v66 )
        (*(void (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v66 + 128LL))(v66, a6, v69);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v66);
    }
  }
  memset_0(v90, 0, 0x40uLL);
  v61 = (__int64 *)DirectUI::TouchScrollViewer::ReleaseSnapshot(&v69);
  v62 = *((_QWORD *)this + 11);
  v91 = *v61;
  v96 = xmmword_18068E548;
  v95 = 1;
  v92 = v14;
  v93 = v48;
  v63 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v62 + 104LL))(v62);
  v64 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v94 = v63 == 0;
  DirectUI::Element::FireEvent(v64, (struct DirectUI::Event *)v90, 1, 0);
  return (unsigned int)v43;
}
