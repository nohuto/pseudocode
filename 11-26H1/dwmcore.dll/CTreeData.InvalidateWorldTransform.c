/*
 * XREFs of ?InvalidateWorldTransform@CTreeData@@IEAAXXZ
 * Callers:
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?OnTransformChanged@CVisual@@AEAAXXZ
 *     ?ProcessSetContextOverrides@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTEXTOVERRIDES@@@Z
 *     ?ProcessSetOptions@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETOPTIONS@@@Z
 *     ?SetOffset@CVisual@@QEAAXMMM@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Comp_Racy@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsCurrentThreadWriter@CReadWriteLock@@QEBA_NXZ
 */

void __fastcall CTreeData::InvalidateWorldTransform(CTreeData *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Comp_Racy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Comp_Racy>::GetImpl'::`2'::impl)
    && !CReadWriteLock::IsCurrentThreadWriter((CComposition *)((char *)g_pComposition + 5736)) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      306LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedata.cpp",
      v2);
  }
  *((_QWORD *)this + 28) = 0LL;
}
