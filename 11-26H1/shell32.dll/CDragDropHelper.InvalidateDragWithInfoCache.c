/*
 * XREFs of ?InvalidateDragWithInfoCache@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall CDragDropHelper::InvalidateDragWithInfoCache(CDragDropHelper *this)
{
  HDC v2; // rcx
  void *v3; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v2 = (HDC)*((_QWORD *)this + 15);
  if ( v2 )
  {
    DeleteDC(v2);
    *((_QWORD *)this + 15) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 16);
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
  }
}
