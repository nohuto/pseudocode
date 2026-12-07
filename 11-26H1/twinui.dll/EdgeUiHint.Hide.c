/*
 * XREFs of ?Hide@EdgeUiHint@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall EdgeUiHint::Hide(EdgeUiHint *this, char a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3);
  LOBYTE(v5) = a2;
  v6 = *((_QWORD *)this + 7);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v6 + 40LL))(*((_QWORD *)this + 7), v5);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        279LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    EdgeUiHint::DestroyHint((EdgeUiHint *)((char *)this - 24), a2);
  }
}
