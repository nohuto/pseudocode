/*
 * XREFs of ?EnsureWorldTransform@CVisual@@AEBA_NPEBVCVisualTree@@PEAVCTreeData@@@Z
 * Callers:
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Comp_Racy@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetParentTreeData@CVisual@@AEBAPEBVCTreeData@@PEBVCVisualTree@@PEAV2@PEA_N@Z
 *     ?UpdateWorldTransform@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 */

bool __fastcall CVisual::EnsureWorldTransform(CVisual *this, const struct CVisualTree *a2, RTL_SRWLOCK *a3)
{
  const struct CTreeData *ParentTreeData; // rax
  const char *v7; // r9
  const struct CTreeData *v8; // rbp
  CComposition *CurrentFrameId; // rsi
  CComposition *Ptr; // rcx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  ParentTreeData = CVisual::GetParentTreeData(this, a2, (struct CTreeData *)a3, &v14);
  v8 = ParentTreeData;
  if ( ParentTreeData )
  {
    CurrentFrameId = (CComposition *)*((_QWORD *)ParentTreeData + 28);
    if ( !CurrentFrameId )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1781LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
        v7);
    }
  }
  else
  {
    CurrentFrameId = GetCurrentFrameId();
  }
  if ( a3[28].Ptr < CurrentFrameId )
  {
    AcquireSRWLockExclusive(a3 + 30);
    Ptr = (CComposition *)a3[28].Ptr;
    v12 = a3 + 30;
    if ( Ptr < CurrentFrameId )
    {
      CVisual::UpdateWorldTransform(this, (CVisual **)a2, (struct CTreeData *)a3, v14, v8);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  }
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_Comp_Racy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Comp_Racy>::GetImpl'::`2'::impl)
      || a3[28].Ptr == *(PVOID *)(*((_QWORD *)a3[31].Ptr + 3) + 920LL);
}
