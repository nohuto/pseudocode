/*
 * XREFs of ?GetColor_ABGR@CGlassColorizationParameters@@QEBAKXZ
 * Callers:
 *     ?GetEffectiveWindowColorizationColor@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@PEAK@Z
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UdwmColorsFix@@@details@wil@@QEAA_NXZ
 *     ?FlipRedAndBlueChannels@@YAKK@Z
 */

__int64 __fastcall CGlassColorizationParameters::GetColor_ABGR(CGlassColorizationParameters *this)
{
  char IsEnabled; // al
  int v3; // edx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UdwmColorsFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UdwmColorsFix>::GetImpl'::`2'::impl);
  v3 = *(_DWORD *)this;
  if ( IsEnabled )
  {
    return FlipRedAndBlueChannels(v3);
  }
  else
  {
    return v3 & 0xFF00FF00 | *((unsigned __int8 *)this + 2) | ((unsigned __int8)v3 << 16);
  }
}
