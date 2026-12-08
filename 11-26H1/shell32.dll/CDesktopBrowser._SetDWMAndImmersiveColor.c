/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, __int64 a2, __int64 a3, __int64 a4)
{
  COLORREF v4; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v4 = ((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4) )
  {
    v4 = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v4);
  }
  HIDWORD(v5) = v4;
  LODWORD(v5) = v4;
  SetUserColorPreference((__int64)&v5, 0LL);
  SetDwmColorizationColor(HIDWORD(v5) & 0xFF00FF00 | (BYTE4(v5) << 16) | BYTE6(v5));
}
