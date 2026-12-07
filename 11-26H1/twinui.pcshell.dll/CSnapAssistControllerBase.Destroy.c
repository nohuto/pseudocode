/*
 * XREFs of ?Destroy@CSnapAssistControllerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSnapAssistControllerBase::Destroy(CSnapAssistControllerBase *this, __int64 a2, char a3)
{
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx

  if ( *((_DWORD *)this + 74) )
  {
    v4 = *((_QWORD *)this + 14);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
      *((_DWORD *)this + 74) = 0;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    a3);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  return 0LL;
}
