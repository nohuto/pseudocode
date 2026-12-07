/*
 * XREFs of ??1WLRtlResource@@QEAA@XZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAA_NXZ
 */

void __fastcall WLRtlResource::~WLRtlResource(PRTL_RESOURCE *this)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
  {
    if ( *this )
    {
      RtlDeleteResource(*this);
    }
  }
}
