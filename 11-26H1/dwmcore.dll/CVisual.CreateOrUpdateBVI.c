/*
 * XREFs of ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callers:
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCpuClipAntialiasDrawListEntry@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCpuClipAntialiasDrawListEntry@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetBackdropVisualImage@CTreeData@@IEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackdropVisualImage@CTreeData@@IEAAXAEBVCVisualTreePath@@PEAVCBackdropVisualImage@@@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::CreateOrUpdateBVI(
        struct CVisual *a1,
        struct CVisualTreePath *a2,
        float *a3,
        char a4,
        char *a5)
{
  CVisual *v9; // r15
  const struct CVisualTree *v10; // r13
  struct CBackdropVisualImage *BackdropVisualImage; // rax
  CCachedVisualImage *v12; // rbx
  struct CVisualTree *VisualTreeNoRef; // rax
  DwmDbg::Backdrops *v14; // rcx
  char **DebugString; // rax
  void **v16; // rdi
  DwmDbg::Backdrops *v17; // rax
  struct D2D_RECT_F *v18; // r9
  __int64 v19; // rcx
  __int128 v20; // xmm0
  int v21; // eax
  unsigned int v22; // ebx
  CTreeData *v24; // [rsp+30h] [rbp-20h] BYREF
  char *v25; // [rsp+38h] [rbp-18h] BYREF
  __int128 v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  CCachedVisualImage *v28; // [rsp+88h] [rbp+38h] BYREF

  v9 = *(CVisual **)(*(_QWORD *)(*(_QWORD *)a2 + 8LL) + 72LL);
  v10 = *(const struct CVisualTree **)(*((_QWORD *)a2 + 1) - 8LL);
  v24 = (CTreeData *)CVisual::EnsureTreeData(a1, v10);
  BackdropVisualImage = CTreeData::GetBackdropVisualImage(v24, a2);
  wil::com_ptr_t<CCpuClipAntialiasDrawListEntry,wil::err_returncode_policy>::com_ptr_t<CCpuClipAntialiasDrawListEntry,wil::err_returncode_policy>(
    &v28,
    (__int64)BackdropVisualImage);
  v12 = v28;
  if ( !v28 )
  {
    v28 = 0LL;
    VisualTreeNoRef = CVisual::GetVisualTreeNoRef(v9);
    CBackdropVisualImage::Create(g_pComposition, a1, (__int128 **)a2, VisualTreeNoRef == v10, &v28);
    v12 = v28;
    CTreeData::SetBackdropVisualImage(v24, a2, v28);
    if ( DwmDbg::Backdrops::IsEtwEnabled(v14) )
    {
      DebugString = CVisualTreePath::GetDebugString(a2, (char **)&v24);
      v16 = (void **)DwmDbg::DbgString::DbgString(&v25, "pBVI=0x%p, bviPath=[%s]", v12, *DebugString);
      v17 = DwmDbg::DbgString::DbgString((char **)&v26, "Visual-CreatedNewBVI");
      DwmDbg::Backdrops::LogBrushEtwEvent(v17, (__int64)a1, v16);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v24);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl) )
  {
    v19 = *((_QWORD *)a1 + 31);
    if ( v19 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 64LL))(v19, 28LL) )
    {
      v20 = *(_OWORD *)CCompositionMagnifierBrush::GetBackdropSourceRect(*((_QWORD *)a1 + 31), (float *)&v26, v10, a3);
    }
    else
    {
      v20 = *(_OWORD *)a3;
    }
    LOBYTE(v18) = a4;
    v26 = v20;
    v21 = CBackdropVisualImage::ValidateRootAndSourceRectangle(v12, (__int64)v9, (__int64)&v26, v18, a5);
    v22 = v21;
    if ( v21 >= 0 )
    {
      wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>(&v28);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5087LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
      (const char *)(unsigned int)v21);
  }
  else
  {
    LOBYTE(v18) = a4;
    v22 = CBackdropVisualImage::ValidateRootAndSourceRectangle(v12, (__int64)v9, (__int64)a3, v18, a5);
  }
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>(&v28);
  return v22;
}
