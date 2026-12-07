/*
 * XREFs of ?ShouldAddMotWTag@CCopyThread@@AEAA_NK@Z
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall CCopyThread::ShouldAddMotWTag(CCopyThread *this, int a2)
{
  __int64 v4; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl);
  if ( (unsigned int)(a2 - 3) > 1 )
  {
    return 0;
  }
  v4 = 140LL;
  if ( a2 != 3 )
  {
    v4 = 144LL;
  }
  return *(_DWORD *)((char *)this + v4) != 0;
}
