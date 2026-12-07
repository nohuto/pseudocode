/*
 * XREFs of ?IsVisible@EdgeUiHint@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall EdgeUiHint::IsVisible(EdgeUiHint *this, __int64 a2, char a3)
{
  __int64 v4; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3);
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
  }
  else
  {
    return *((_QWORD *)this + 3) != 0LL;
  }
}
