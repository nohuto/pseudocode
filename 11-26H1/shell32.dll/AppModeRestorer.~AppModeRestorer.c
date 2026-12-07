/*
 * XREFs of ??1AppModeRestorer@@QEAA@XZ
 * Callers:
 *     RunFileDlg
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall AppModeRestorer::~AppModeRestorer(AppModeRestorer *this)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 4) )
    {
      SetPreferredAppMode(*(unsigned int *)this);
    }
  }
}
