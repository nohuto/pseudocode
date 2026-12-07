/*
 * XREFs of ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?AllowsOcclusion@CShape@@UEBA_NXZ
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@@Z
 *     ?GetPrimitiveShape@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@AEBULayoutData@CContent@@_NPEAPEAVCShape@@@Z
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsEmptyDrawing@CBrush@@UEBA_NXZ
 *     ?IsOverlayCandidateCollectionEnabled@COcclusionContext@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::AddOcclusionInformation(
        CSurfaceBrush *this,
        const struct CVisual **a2,
        const struct D2D_SIZE_F *a3)
{
  char v6; // r12
  __int64 v7; // rax
  struct CCompositionSurfaceInfo *v8; // r13
  char v9; // si
  int v10; // eax
  const struct D2D_MATRIX_3X2_F *v11; // rdx
  int PrimitiveShape; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  CSurfaceBrush *v16; // rcx
  FLOAT height; // xmm1_4
  CSurfaceBrush *v18; // rcx
  int v19; // eax
  struct CMILMatrix *v20; // rax
  CShape *v21; // r9
  int v22; // eax
  __int64 v24; // [rsp+28h] [rbp-B1h]
  CShape *v25; // [rsp+30h] [rbp-A9h] BYREF
  CShape **v26; // [rsp+38h] [rbp-A1h] BYREF
  struct CShape *v27; // [rsp+40h] [rbp-99h] BYREF
  char v28; // [rsp+48h] [rbp-91h]
  struct D2D_MATRIX_3X2_F v29[2]; // [rsp+50h] [rbp-89h] BYREF
  __int64 v30; // [rsp+80h] [rbp-59h]
  _BYTE v31[72]; // [rsp+88h] [rbp-51h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-9h] BYREF
  __int128 v33; // [rsp+E0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  if ( CBrush::IsEmptyDrawing(this) || a3->width <= 0.0 || a3->height <= 0.0 )
  {
    return 0LL;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, CSurfaceBrush *))(**((_QWORD **)this + 24) + 8LL))(
         *((_QWORD *)this + 24),
         this);
  v7 = (*(__int64 (__fastcall **)(_QWORD, CSurfaceBrush *))(**((_QWORD **)this + 24) + 56LL))(
         *((_QWORD *)this + 24),
         this);
  v8 = (struct CCompositionSurfaceInfo *)v7;
  v9 = v7 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 296LL))(v7);
  if ( !v6 && !v9 )
  {
    return 0LL;
  }
  v30 = 0LL;
  memset(v29, 0, sizeof(v29));
  v25 = 0LL;
  v10 = CSurfaceBrush::ComputeLayout(this, a3, (struct CContent::LayoutData *)v29);
  PrimitiveShape = v10;
  if ( v10 == -2003304441 )
  {
LABEL_35:
    PrimitiveShape = 0;
    goto LABEL_36;
  }
  if ( v10 >= 0 )
  {
    if ( D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)v29, v11) )
    {
      if ( v6 )
      {
        v15 = *((_QWORD *)this + 24);
        v32 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
        v33 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, CSurfaceBrush *, __int128 *))(*(_QWORD *)v15 + 24LL))(
               v15,
               this,
               &v33)
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v33 + 3) - 1.0) & _xmm) < 0.0000011920929 )
        {
          height = a3->height;
          DWORD2(v32) = LODWORD(a3->width);
          *((FLOAT *)&v32 + 3) = height;
          *(_QWORD *)&v32 = 0LL;
        }
        else
        {
          v27 = 0LL;
          v26 = &v25;
          v28 = 1;
          PrimitiveShape = CSurfaceBrush::GetPrimitiveShape(v16, a3, v29, 1u, &v27);
          wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&v26);
          if ( PrimitiveShape < 0 )
          {
            v14 = 458LL;
            goto LABEL_25;
          }
          if ( CShape::AllowsOcclusion(v25) )
          {
            v19 = (*(__int64 (__fastcall **)(CShape *, __int128 *, _QWORD))(*(_QWORD *)v25 + 48LL))(v25, &v32, 0LL);
            PrimitiveShape = v19;
            if ( v19 < 0 )
            {
              v13 = (unsigned int)v19;
              v14 = 463LL;
              goto LABEL_26;
            }
          }
        }
        COcclusionContext::CollectRectangleForOcclusion((__int64)a2, (const struct D2D_RECT_F *)&v32, v9);
      }
      if ( v9 && COcclusionContext::IsOverlayCandidateCollectionEnabled((COcclusionContext *)a2) )
      {
        v27 = 0LL;
        v26 = &v25;
        v28 = 1;
        PrimitiveShape = CSurfaceBrush::GetPrimitiveShape(v18, a3, v29, 0, &v27);
        wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&v26);
        if ( PrimitiveShape < 0 )
        {
          v14 = 479LL;
LABEL_25:
          v13 = (unsigned int)PrimitiveShape;
          goto LABEL_26;
        }
        if ( CShape::AllowsOcclusion(v25) )
        {
          v20 = CMILMatrix::CMILMatrix((CMILMatrix *)v31, v29);
          LODWORD(v24) = 0;
          v22 = COcclusionContext::CheckAndRecordOverlayCandidate((__int64)a2, a2[136], v8, v20, v21, v24);
          PrimitiveShape = v22;
          if ( v22 < 0 )
          {
            v13 = (unsigned int)v22;
            v14 = 488LL;
            goto LABEL_26;
          }
        }
      }
      std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))&v25);
      return 0LL;
    }
    goto LABEL_35;
  }
  v13 = (unsigned int)v10;
  v14 = 427LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
    (const char *)v13);
LABEL_36:
  std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))&v25);
  return (unsigned int)PrimitiveShape;
}
