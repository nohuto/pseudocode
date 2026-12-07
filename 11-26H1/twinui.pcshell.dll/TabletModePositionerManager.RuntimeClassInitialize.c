/*
 * XREFs of ?RuntimeClassInitialize@TabletModePositionerManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTabletModePositionerManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TabletModePositionerManager::RuntimeClassInitialize(TabletModePositionerManager *this)
{
  const char *v2; // r9
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      89LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      v2);
  }
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModePositionerManager *)((char *)this + 24),
         &GUID_05ac56a6_baf7_414f_b92c_7156052701de);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    91LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
