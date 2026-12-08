/*
 * XREFs of ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ?AllowsOcclusion@CShape@@UEBA_NXZ
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@@Z
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?FillHollowRectangleWithSolidColor@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0AEBU_D3DCOLORVALUE@@PEBUD2D_MATRIX_3X2_F@@PEBV2@PEAVCDrawListEntryBuilder@@@Z
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetBorderDrawListCacheForCurrentVisual@CDrawingContext@@QEBAJPEAPEAVCDrawListCache@@@Z
 *     ?GetPrimitiveShape@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@AEBULayoutData@CContent@@_NPEAPEAVCShape@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRevealBorder@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAU_D3DCOLORVALUE@@@Z
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsCloseRectF@@YA_NAEBUD2D_RECT_F@@0M@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwapchainRenderStrategy::Draw(
        CSwapchainRenderStrategy *this,
        struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        const struct D2D_SIZE_F *a4,
        struct CDrawListCache *a5)
{
  char HasRevealBorder; // r13
  struct IBitmapResource *v10; // rbx
  char v11; // si
  char v12; // r12
  int v13; // eax
  int BorderDrawListCacheForCurrentVisual; // ebx
  int v16; // eax
  bool v17; // al
  bool v18; // r12
  __int64 v19; // rdx
  CDrawListCache *v20; // rbx
  int v21; // eax
  CSurfaceBrush *v22; // rcx
  unsigned int v23; // r15d
  LONG height_low; // xmm0_4
  int PrimitiveShape; // r14d
  __int64 v26; // rdx
  const struct D2D_MATRIX_3X2_F *v27; // rdx
  int v28; // eax
  CDrawListCache *Surface; // [rsp+40h] [rbp-C0h] BYREF
  CShape *v30; // [rsp+48h] [rbp-B8h] BYREF
  struct _D3DCOLORVALUE v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+70h] [rbp-90h]
  __int128 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  _BYTE v36[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v37; // [rsp+E0h] [rbp-20h]
  struct tagRECT v38; // [rsp+F0h] [rbp-10h] BYREF
  struct CShape *v39[2]; // [rsp+100h] [rbp+0h] BYREF
  char v40; // [rsp+110h] [rbp+10h]
  struct D2D_RECT_F v41; // [rsp+118h] [rbp+18h] BYREF
  struct D2D_RECT_F v42; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v43[4496]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1318h] [rbp+1218h]

  v30 = a5;
  Surface = CSurfaceBrush::GetSurface(a2);
  *(struct _D3DCOLORVALUE *)&v31.r = 0LL;
  HasRevealBorder = CSwapchainRenderStrategy::HasRevealBorder(this, a2, &v31);
  v10 = (struct IBitmapResource *)(((unsigned __int64)Surface + 72) & -(__int64)(Surface != 0LL));
  v38 = 0LL;
  v11 = 0;
  v12 = CDrawingContext::DrawAsOverlay(a3, v10, &v38);
  if ( v12 && !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(&v38) )
  {
    v13 = CDrawingContext::PushOverlayClip(a3, (__int64 *)v10, &v38.left);
    BorderDrawListCacheForCurrentVisual = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1310LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)BorderDrawListCacheForCurrentVisual;
    }
    v11 = 1;
  }
  if ( !v12 || v11 )
  {
    v16 = CBrush::Draw(a2, a3, a4, v30);
    BorderDrawListCacheForCurrentVisual = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1324LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_11;
    }
  }
  v37 = 0;
  v42 = 0LL;
  v41 = 0LL;
  CCompositionSurfaceBitmap::CalcImageTransform(Surface, (struct D2D_SIZE_F *)a4, (CMILMatrix *)v36, &v42, &v41);
  v17 = IsCloseRectF(&v42, &v41, 0.0000011920929);
  v18 = v17;
  if ( HasRevealBorder || !v17 )
  {
    Surface = 0LL;
    BorderDrawListCacheForCurrentVisual = CDrawingContext::GetBorderDrawListCacheForCurrentVisual(a3, &Surface);
    if ( BorderDrawListCacheForCurrentVisual < 0 )
    {
      v19 = 1344LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
        (const char *)(unsigned int)BorderDrawListCacheForCurrentVisual);
      wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&Surface);
LABEL_11:
      if ( v11 )
      {
        CDrawingContext::PopGpuClipRectInternal(a3, 0);
      }
      return (unsigned int)BorderDrawListCacheForCurrentVisual;
    }
    v20 = Surface;
    if ( !*((_QWORD *)Surface + 3) )
    {
      CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v43);
      v35 = 0LL;
      *(_OWORD *)v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v21 = CSurfaceBrush::ComputeLayout(a2, a4, (struct CContent::LayoutData *)v32);
      v23 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1351LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
          (const char *)(unsigned int)v21);
        CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v43);
        wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&Surface);
        if ( v11 )
        {
          CDrawingContext::PopGpuClipRectInternal(a3, 0);
        }
        return v23;
      }
      height_low = LODWORD(a4->height);
      v38.right = LODWORD(a4->width);
      v38.bottom = height_low;
      *(_QWORD *)&v38.left = 0LL;
      if ( HasRevealBorder )
      {
        v30 = 0LL;
        v39[0] = (struct CShape *)&v30;
        v39[1] = 0LL;
        v40 = 1;
        PrimitiveShape = CSurfaceBrush::GetPrimitiveShape(v22, a4, (const struct D2D_MATRIX_3X2_F *)v32, 1u, &v39[1]);
        wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)v39);
        if ( PrimitiveShape < 0 )
        {
          v26 = 1367LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v26,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
            (const char *)(unsigned int)PrimitiveShape);
          std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))&v30);
LABEL_27:
          CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v43);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&Surface);
          if ( v11 )
          {
            CDrawingContext::PopGpuClipRectInternal(a3, 0);
          }
          return (unsigned int)PrimitiveShape;
        }
        if ( CShape::AllowsOcclusion(v30) )
        {
          *(_OWORD *)v39 = 0LL;
          PrimitiveShape = (*(__int64 (__fastcall **)(CShape *, struct CShape **, _QWORD))(*(_QWORD *)v30 + 48LL))(
                             v30,
                             v39,
                             0LL);
          if ( PrimitiveShape < 0 )
          {
            v26 = 1372LL;
            goto LABEL_26;
          }
          PrimitiveShape = CDrawingContext::FillHollowRectangleWithSolidColor(
                             a3,
                             (float *)&v38.left,
                             (float *)v39,
                             (__int128 *)&v31,
                             0LL,
                             0LL,
                             (struct CDrawListEntryBuilder *)v43);
          if ( PrimitiveShape < 0 )
          {
            v26 = 1380LL;
            goto LABEL_26;
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(CShape *))(*(_QWORD *)v30 + 16LL))(v30) )
        {
          if ( D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)v32, v27) )
          {
            v39[0] = (struct CShape *)1;
            v39[1] = (struct CShape *)&v38;
            PrimitiveShape = CDrawingContext::FillRectanglesWithSolidColor(
                               a3,
                               v39,
                               (__int64)&v31,
                               (struct CDrawListEntryBuilder *)v43);
            if ( PrimitiveShape < 0 )
            {
              v26 = 1389LL;
              goto LABEL_26;
            }
          }
        }
        std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))&v30);
      }
      if ( !v18 )
      {
        v28 = CDrawingContext::FillHollowRectangleWithSolidColor(
                a3,
                &v42.left,
                &v41.left,
                &`CSwapchainRenderStrategy::Draw'::`83'::sc_black,
                (D2DMatrixHelper *)v32,
                (__int128 *)&v38.left,
                (struct CDrawListEntryBuilder *)v43);
        PrimitiveShape = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1402LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
            (const char *)(unsigned int)v28);
          goto LABEL_27;
        }
      }
      CDrawListCache::Update(v20, a3, (struct CDrawListEntryBuilder *)v43);
      CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v43);
    }
    BorderDrawListCacheForCurrentVisual = CDrawingContext::EmitDrawListCache(a3, v20);
    if ( BorderDrawListCacheForCurrentVisual < 0 )
    {
      v19 = 1408LL;
      goto LABEL_17;
    }
    wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&Surface);
  }
  if ( v11 )
  {
    CDrawingContext::PopGpuClipRectInternal(a3, 0);
  }
  return 0LL;
}
