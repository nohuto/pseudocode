/*
 * XREFs of ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18049EB4C
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18016BD98 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F2C50 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x1801B225C (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall CopyTileAnimationUtils::IsTileAnimationAllowed(CopyTileAnimationUtils *this)
{
  __int64 v1; // rcx
  char v3; // bl
  bool *v4; // rdx
  _BYTE v5[4]; // [rsp+20h] [rbp-18h] BYREF
  int pvParam; // [rsp+24h] [rbp-14h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl)
    && (unsigned __int8)ShouldAppsUseDarkMode(v1) )
  {
    return 0;
  }
  pvParam = 0;
  v3 = 0;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0) && pvParam && !GetSystemMetrics(4096) )
  {
    v5[0] = 0;
    if ( (int)CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme((CopyTileAnimationUtils *)v5, v4) >= 0 )
      return v5[0] == 0;
  }
  return v3;
}
