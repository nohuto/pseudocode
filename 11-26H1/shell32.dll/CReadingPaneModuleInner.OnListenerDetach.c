/*
 * XREFs of ?OnListenerDetach@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 */

void __fastcall CReadingPaneModuleInner::OnListenerDetach(CReadingPaneModuleInner *this, struct DirectUI::Element *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    if ( a2 == *((struct DirectUI::Element **)this + 3) )
    {
      *((_QWORD *)this + 3) = 0LL;
      *((_BYTE *)this + 128) = 0;
    }
    if ( a2 == *((struct DirectUI::Element **)this + 4) )
    {
      *((_QWORD *)this + 4) = 0LL;
    }
    if ( a2 == *((struct DirectUI::Element **)this + 5) )
    {
      *((_QWORD *)this + 5) = 0LL;
    }
  }
}
