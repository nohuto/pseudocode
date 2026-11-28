/*
 * XREFs of ??1WLRtlResource@@QEAA@XZ @ 0x1400922B0
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAA_NXZ @ 0x140093FFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@.c)
 */

void __fastcall WLRtlResource::~WLRtlResource(PRTL_RESOURCE *this)
{
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
  {
    if ( *this )
      RtlDeleteResource(*this);
  }
}
