/*
 * XREFs of ??1AppModeRestorer@@QEAA@XZ @ 0x18030EFC8
 * Callers:
 *     RunFileDlg @ 0x180318950 (RunFileDlg.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803171E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall AppModeRestorer::~AppModeRestorer(AppModeRestorer *this)
{
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 4) )
      SetPreferredAppMode(*(unsigned int *)this);
  }
}
