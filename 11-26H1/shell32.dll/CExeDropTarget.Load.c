/*
 * XREFs of ?Load@CExeDropTarget@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CExeDropTarget::Load(CExeDropTarget *this, unsigned __int16 *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl) )
  {
    CExeDropTarget::StartFriendlyNameResolution((CExeDropTarget *)((char *)this - 8), a2);
  }
  return StringCchCopyW((unsigned __int16 *)this + 18, 0x104uLL, a2);
}
