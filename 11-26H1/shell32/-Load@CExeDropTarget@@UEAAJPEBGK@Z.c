/*
 * XREFs of ?Load@CExeDropTarget@@UEAAJPEBGK@Z @ 0x180410EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ @ 0x180242CD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_6.c)
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z @ 0x180410FC0 (-StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CExeDropTarget::Load(CExeDropTarget *this, unsigned __int16 *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl) )
    CExeDropTarget::StartFriendlyNameResolution((CExeDropTarget *)((char *)this - 8), a2);
  return StringCchCopyW((unsigned __int16 *)this + 18, 0x104uLL, a2);
}
