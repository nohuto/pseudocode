/*
 * XREFs of ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?ApplyTransformToDrawingContext@CShapeDrawingContext@@AEAAJPEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAXPEAX@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAA_NPEAUD2D_VECTOR_2F@@@Z
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?Reset@CDrawListEntryBuilder@@QEAAXXZ
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeDrawingContext::Render(CShapeDrawingContext *this)
{
  __m128i si128; // xmm9
  const struct D2D_MATRIX_3X2_F *v2; // r14
  signed __int32 v4; // eax
  __int64 v5; // rax
  __int64 v6; // r12
  CDrawListCache *v7; // rbx
  __m128i v8; // xmm10
  CShape **v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  signed __int32 v13; // eax
  __int64 v14; // rdi
  struct ID2D1Brush *v15; // rcx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64, struct ID2D1Brush **); // rsi
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  struct ID2D1Brush *v19; // rcx
  struct ID2D1Brush *v20; // rcx
  __int64 v21; // rdx
  __m128i v22; // xmm0
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  CShape **v27; // rcx
  signed __int32 ShapeData; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  signed __int32 v31; // eax
  __int64 v32; // r14
  int v33; // eax
  float v34; // xmm1_4
  struct CShape *v35; // rsi
  struct ID2D1Brush *v36; // rdi
  signed __int32 v37; // eax
  CShape **v38; // rcx
  signed __int32 v39; // eax
  __int64 v40; // r8
  __int64 v41; // r9
  signed __int32 v42; // eax
  __int64 v43; // r13
  int v44; // eax
  float v45; // xmm1_4
  struct ID2D1StrokeStyle1 *v46; // rsi
  float v47; // xmm6_4
  struct CShape *v48; // r14
  struct ID2D1Brush *v49; // rdi
  signed __int32 v50; // eax
  struct CShape **v51; // rcx
  _QWORD *v52; // rdi
  __int64 v53; // rsi
  CDrawingContext *v54; // rax
  float v55; // xmm6_4
  float v56; // xmm7_4
  __int64 v57; // rcx
  signed __int32 v58; // eax
  __int64 v59; // r8
  __int64 v60; // r9
  signed __int32 v61; // eax
  signed __int32 v62; // edi
  _QWORD *v63; // rcx
  __int64 (__fastcall ***v64)(_QWORD, __int64); // rdx
  int v65; // eax
  int v66; // xmm1_4
  struct ID2D1Brush *v67; // rax
  __int64 v68; // xmm0_8
  signed __int32 v69; // eax
  signed __int32 v70; // eax
  signed __int32 v71; // edi
  _QWORD *v72; // rcx
  struct CShape **v73; // rcx
  CShape **v74; // rcx
  signed __int32 v75; // eax
  __int64 v76; // r8
  __int64 v77; // r9
  signed __int32 v78; // eax
  __int64 v79; // rsi
  __int64 (__fastcall *v80)(__int64, _QWORD, __int64, struct ID2D1Brush **); // rdi
  signed __int32 v81; // eax
  signed __int32 v82; // eax
  struct ID2D1Brush *v83; // [rsp+30h] [rbp-D0h] BYREF
  struct CShape *v84; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v85; // [rsp+40h] [rbp-C0h]
  _QWORD *lpMem; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID lpMem_8[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v88; // [rsp+60h] [rbp-A0h]
  int v89; // [rsp+64h] [rbp-9Ch]
  struct CShape *v90; // [rsp+68h] [rbp-98h] BYREF
  __int64 v91; // [rsp+70h] [rbp-90h]
  struct D2D1::Matrix3x2F *v92; // [rsp+78h] [rbp-88h]
  CDrawListCache *v93; // [rsp+80h] [rbp-80h] BYREF
  struct CShape *v94; // [rsp+88h] [rbp-78h] BYREF
  char v95; // [rsp+90h] [rbp-70h]
  struct CShape *v96; // [rsp+98h] [rbp-68h] BYREF
  char v97; // [rsp+A0h] [rbp-60h]
  __int64 v98; // [rsp+A8h] [rbp-58h]
  struct D2D_MATRIX_3X2_F v99; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v100; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v101; // [rsp+D8h] [rbp-28h]
  _QWORD v102[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v103; // [rsp+F0h] [rbp-10h]
  int v104; // [rsp+13Ch] [rbp+3Ch]
  char v105; // [rsp+140h] [rbp+40h]
  CDrawingContext *v106; // [rsp+150h] [rbp+50h] BYREF
  __int64 (__fastcall ***v107[4])(_QWORD, __int64); // [rsp+158h] [rbp+58h] BYREF
  unsigned int v108; // [rsp+178h] [rbp+78h]
  float v109; // [rsp+17Ch] [rbp+7Ch]
  float v110; // [rsp+180h] [rbp+80h]
  int v111; // [rsp+184h] [rbp+84h]
  __m128i v112; // [rsp+188h] [rbp+88h]
  __int128 v113; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v114; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v115[4496]; // [rsp+1C0h] [rbp+C0h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v2 = &v99;
  v92 = (struct D2D1::Matrix3x2F *)&v99;
  *((_BYTE *)this + 520) = 0;
  *((_BYTE *)this + 522) = 0;
  *(__m128i *)&v99.m11 = si128;
  *(_QWORD *)&v99.m[2][0] = 0LL;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v115);
  v93 = 0LL;
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v93);
  v4 = CDrawListCache::InternalCreate(1, &v93);
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x39u, 0LL);
    goto LABEL_22;
  }
  v5 = *((_QWORD *)this + 63);
  v6 = *((_QWORD *)this + 62);
  v7 = v93;
  v8 = _mm_load_si128((const __m128i *)&_xmm);
  v98 = v5;
  while ( 1 )
  {
    if ( v6 == v5 )
    {
      goto LABEL_22;
    }
    switch ( *(_DWORD *)v6 )
    {
      case 1:
        v2 = (const struct D2D_MATRIX_3X2_F *)(v6 + 8);
        *((_BYTE *)this + 520) = 1;
        v92 = (struct D2D1::Matrix3x2F *)(v6 + 8);
        goto LABEL_17;
      case 2:
        v27 = *(CShape ***)(v6 + 8);
        v90 = 0LL;
        LOBYTE(v91) = 0;
        ShapeData = CGeometry::GetShapeData(v27, 0LL, &v90);
        if ( ShapeData < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x4Bu, 0LL);
        }
        else
        {
          v31 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v2, v29, v30);
          if ( v31 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x50u, 0LL);
          }
          else
          {
            v32 = *((_QWORD *)this + 40);
            v114 = *(_OWORD *)(v6 + 16);
            v33 = *(_DWORD *)(v32 + 3160);
            if ( v33 )
            {
              v34 = *(float *)(*(_QWORD *)(v32 + 3152) + 4LL * (unsigned int)(v33 - 1));
            }
            else
            {
              v34 = FLOAT_1_0;
            }
            v35 = v90;
            *((float *)&v114 + 3) = *((float *)&v114 + 3) * v34;
            v36 = *(struct ID2D1Brush **)(*(_QWORD *)(v32 + 32) + 320LL);
            (*(void (__fastcall **)(struct ID2D1Brush *, __int128 *))(*(_QWORD *)v36 + 64LL))(v36, &v114);
            v37 = CDrawingContext::FillShapeWithBrush((CDrawingContext *)v32, v35, v36);
            if ( v37 >= 0 )
            {
              if ( (_BYTE)v91 && v90 )
              {
                (**(void (__fastcall ***)(struct CShape *, __int64))v90)(v90, 1LL);
              }
              v2 = (const struct D2D_MATRIX_3X2_F *)v92;
              v90 = 0LL;
              LOBYTE(v91) = 0;
              goto LABEL_17;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x56u, 0LL);
          }
        }
        v51 = &v90;
LABEL_53:
        CShapePtr::~CShapePtr((CShapePtr *)v51);
        goto LABEL_22;
      case 3:
        v9 = *(CShape ***)(v6 + 8);
        v83 = 0LL;
        v84 = 0LL;
        LOBYTE(v85) = 0;
        v10 = CGeometry::GetShapeData(v9, 0LL, &v84);
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x62u, 0LL);
LABEL_59:
          CShapePtr::~CShapePtr((CShapePtr *)&v84);
LABEL_20:
          v20 = v83;
          if ( v83 )
          {
            v83 = 0LL;
            (*(void (__fastcall **)(struct ID2D1Brush *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          goto LABEL_22;
        }
        v13 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v2, v11, v12);
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x67u, 0LL);
          v73 = &v84;
          goto LABEL_110;
        }
        v14 = *(_QWORD *)(v6 + 32);
        v15 = v83;
        v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct ID2D1Brush **))(*(_QWORD *)v14 + 376LL);
        if ( v83 )
        {
          v83 = 0LL;
          (*(void (__fastcall **)(struct ID2D1Brush *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v17 = v16(v14, *((_QWORD *)this + 40), v6 + 16, &v83);
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x6Bu, 0LL);
          goto LABEL_59;
        }
        (*(void (**)(void))(*(_QWORD *)v83 + 32LL))();
        v18 = CDrawingContext::FillShapeWithBrush(*((CDrawingContext **)this + 40), v84, v83);
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x6Fu, 0LL);
          if ( (_BYTE)v85 && v84 )
          {
            (**(void (__fastcall ***)(struct CShape *, __int64))v84)(v84, 1LL);
          }
          v84 = 0LL;
          LOBYTE(v85) = 0;
          goto LABEL_20;
        }
        if ( (_BYTE)v85 && v84 )
        {
          (**(void (__fastcall ***)(struct CShape *, __int64))v84)(v84, 1LL);
        }
        v19 = v83;
        v84 = 0LL;
        LOBYTE(v85) = 0;
        if ( v83 )
        {
          v83 = 0LL;
          (*(void (__fastcall **)(struct ID2D1Brush *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        goto LABEL_17;
    }
    if ( *(_DWORD *)v6 == 4 )
    {
      break;
    }
    if ( *(_DWORD *)v6 == 5 )
    {
      v38 = *(CShape ***)(v6 + 8);
      v96 = 0LL;
      v97 = 0;
      v39 = CGeometry::GetShapeData(v38, 0LL, &v96);
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0xBBu, 0LL);
      }
      else
      {
        v42 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v2, v40, v41);
        if ( v42 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0xC0u, 0LL);
        }
        else
        {
          v43 = *((_QWORD *)this + 40);
          v113 = *(_OWORD *)(v6 + 16);
          v44 = *(_DWORD *)(v43 + 3160);
          if ( v44 )
          {
            v45 = *(float *)(*(_QWORD *)(v43 + 3152) + 4LL * (unsigned int)(v44 - 1));
          }
          else
          {
            v45 = FLOAT_1_0;
          }
          v46 = *(struct ID2D1StrokeStyle1 **)(v6 + 40);
          v47 = *(float *)(v6 + 32);
          v48 = v96;
          *((float *)&v113 + 3) = *((float *)&v113 + 3) * v45;
          v49 = *(struct ID2D1Brush **)(*(_QWORD *)(v43 + 32) + 320LL);
          (*(void (__fastcall **)(struct ID2D1Brush *, __int128 *))(*(_QWORD *)v49 + 64LL))(v49, &v113);
          v50 = CDrawingContext::StrokeShapeWithBrush((CDrawingContext *)v43, v48, v49, v47, v46);
          if ( v50 >= 0 )
          {
            CShapePtr::~CShapePtr((CShapePtr *)&v96);
            v2 = (const struct D2D_MATRIX_3X2_F *)v92;
            goto LABEL_17;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0xC9u, 0LL);
        }
      }
      v51 = &v96;
      goto LABEL_53;
    }
    if ( *(_DWORD *)v6 != 6 )
    {
      goto LABEL_17;
    }
    v74 = *(CShape ***)(v6 + 8);
    v83 = 0LL;
    v94 = 0LL;
    v95 = 0;
    v75 = CGeometry::GetShapeData(v74, 0LL, &v94);
    if ( v75 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v75, 0xD5u, 0LL);
LABEL_109:
      v73 = &v94;
LABEL_110:
      CShapePtr::~CShapePtr((CShapePtr *)v73);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v83);
      goto LABEL_22;
    }
    v78 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, v2, v76, v77);
    if ( v78 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v78, 0xDAu, 0LL);
      goto LABEL_109;
    }
    v79 = *(_QWORD *)(v6 + 32);
    v80 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct ID2D1Brush **))(*(_QWORD *)v79 + 376LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v83);
    v81 = v80(v79, *((_QWORD *)this + 40), v6 + 16, &v83);
    if ( v81 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v81, 0xDEu, 0LL);
      goto LABEL_109;
    }
    (*(void (**)(void))(*(_QWORD *)v83 + 32LL))();
    v82 = CDrawingContext::StrokeShapeWithBrush(
            *((CDrawingContext **)this + 40),
            v94,
            v83,
            *(float *)(v6 + 40),
            *(struct ID2D1StrokeStyle1 **)(v6 + 48));
    if ( v82 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v82, 0xE4u, 0LL);
      goto LABEL_109;
    }
    CShapePtr::~CShapePtr((CShapePtr *)&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v83);
LABEL_17:
    v5 = v98;
    v6 += 56LL;
  }
  v52 = v107;
  v53 = 4LL;
  v54 = (CDrawingContext *)*((_QWORD *)this + 40);
  v55 = *(float *)(v6 + 16) - *(float *)(v6 + 8);
  v56 = *(float *)(v6 + 20) - *(float *)(v6 + 12);
  v83 = 0LL;
  v106 = v54;
  do
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(v52++);
    --v53;
  }
  while ( v53 );
  v57 = *(_QWORD *)(v6 + 24);
  v2 = (const struct D2D_MATRIX_3X2_F *)v92;
  v109 = v55;
  v110 = v56;
  v108 = 0;
  v111 = 0;
  v112 = v8;
  v58 = (*(__int64 (__fastcall **)(__int64, CDrawingContext **))(*(_QWORD *)v57 + 344LL))(v57, &v106);
  if ( v58 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x80u, 0LL);
    goto LABEL_111;
  }
  v61 = CShapeDrawingContext::ApplyTransformToDrawingContext(this, 0LL, v59, v60);
  if ( v61 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x82u, 0LL);
LABEL_111:
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v106);
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v83);
    goto LABEL_22;
  }
  if ( !v108 )
  {
    lpMem = 0LL;
    lpMem_8[0] = &lpMem;
    lpMem_8[1] = 0LL;
    LOBYTE(v88) = 1;
    v62 = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&lpMem_8[1]);
    if ( (_BYTE)v88 )
    {
      v63 = *(_QWORD **)lpMem_8[0];
      *(_QWORD *)lpMem_8[0] = lpMem_8[1];
      if ( v63 )
      {
        CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v63);
      }
    }
    if ( v62 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v62, 0x88u, 0LL);
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&lpMem);
      goto LABEL_111;
    }
    v64 = (__int64 (__fastcall ***)(_QWORD, __int64))lpMem;
    lpMem = 0LL;
    std::unique_ptr<CShape>::reset(v107, v64);
    v65 = v108;
    if ( v108 <= 1 )
    {
      v65 = 1;
    }
    v108 = v65;
    if ( lpMem )
    {
      CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(lpMem);
    }
  }
  v66 = *(_DWORD *)(v6 + 12);
  v88 = *(_DWORD *)(v6 + 8);
  v89 = v66;
  *(__m128i *)lpMem_8 = si128;
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)&v100,
    (const struct D2D1::Matrix3x2F *)lpMem_8,
    (const struct D2D1::Matrix3x2F *)v2);
  v68 = v101;
  *(_OWORD *)((char *)v67 + 8) = v100;
  *((_QWORD *)v67 + 3) = v68;
  if ( *((_BYTE *)v67 + 52) )
  {
    lpMem_8[1] = 0LL;
    lpMem_8[0] = &v83;
    LOBYTE(v88) = 1;
    v71 = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&lpMem_8[1]);
    if ( (_BYTE)v88 )
    {
      v72 = *(_QWORD **)lpMem_8[0];
      *(_QWORD *)lpMem_8[0] = lpMem_8[1];
      if ( v72 )
      {
        CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v72);
      }
    }
    if ( v71 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, 0x9Du, 0LL);
      goto LABEL_78;
    }
    v67 = v83;
  }
  *((_BYTE *)v67 + 52) = 1;
  *((_QWORD *)v67 + 4) = 0LL;
  *((float *)v67 + 10) = v55;
  *((float *)v67 + 11) = v56;
  *((_DWORD *)v67 + 12) = 50529027;
  v102[0] = v83;
  v102[1] = 0LL;
  v103 = 0;
  v104 = 257;
  v105 = 0;
  v69 = CBrushDrawListGenerator::GenerateDrawList(
          &v106,
          (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v102,
          (struct CDrawListEntryBuilder *)v115);
  if ( v69 >= 0 )
  {
    CDrawListCache::Update(v7, *((struct CDrawingContext **)this + 40), (struct CDrawListEntryBuilder *)v115);
    v70 = CDrawingContext::EmitDrawListCache(*((CDrawingContext **)this + 40), v7);
    if ( v70 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0xAFu, 0LL);
      goto LABEL_78;
    }
    CDrawListEntryBuilder::Reset((CDrawListEntryBuilder *)v115);
    CDrawListCache::Invalidate(v7);
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v106);
    if ( v83 )
    {
      CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v83);
    }
    goto LABEL_17;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v69, 0xACu, 0LL);
LABEL_78:
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v106);
  if ( v83 )
  {
    CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v83);
  }
LABEL_22:
  if ( *((_BYTE *)this + 522) )
  {
    v21 = *((_QWORD *)this + 40);
    v22 = 0LL;
    v23 = *(_DWORD *)(v21 + 264);
    if ( v23 )
    {
      v24 = (unsigned int)(v23 - 1);
      *(_DWORD *)(v21 + 264) = v24;
      v22 = *(__m128i *)(*(_QWORD *)(v21 + 256) + 16 * v24);
    }
    if ( _mm_srli_si128(v22, 8).m128i_u64[0] )
    {
      CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop(v21 + 328);
    }
    v25 = *(_DWORD *)(v21 + 288);
    if ( v25 )
    {
      *(_DWORD *)(v21 + 288) = v25 - 1;
    }
    CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop(v21 + 304);
    *((_BYTE *)this + 522) = 0;
  }
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v93);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v115);
  return 0LL;
}
