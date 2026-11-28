/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x1801CF0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D2B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::OverrideInvocation(
        CEdgeUiManager *this,
        struct IEdgeUiInvocationProvider *a2,
        char a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( *((struct IEdgeUiInvocationProvider **)this + 57) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IEdgeUiInvocationProvider *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *((_QWORD *)this + 57);
    *((_QWORD *)this + 57) = a2;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3);
  v6 = *((_QWORD *)this + 66);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 144, 0);
  }
  return 0LL;
}
