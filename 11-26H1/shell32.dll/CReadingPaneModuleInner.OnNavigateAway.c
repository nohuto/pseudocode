/*
 * XREFs of ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ
 */

__int64 __fastcall CReadingPaneModuleInner::OnNavigateAway(CReadingPaneModuleInner *this)
{
  __int64 v2; // rcx
  CReadingPaneModuleHost *v3; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 152) )
    {
      v2 = *((_QWORD *)this + 6);
      if ( v2 )
      {
        DirectUI::Element::RemoveListener(
          v2,
          ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 232) >> 64));
        *((_BYTE *)this + 152) = 0;
      }
    }
  }
  v3 = (CReadingPaneModuleHost *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CReadingPaneModuleHost::NavigateAway(v3);
  }
  *((_QWORD *)this + 6) = 0LL;
  return 0LL;
}
