/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804D7A70
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x18008A63C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801F6DE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18022EDC0 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x180243EFC (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, __int64 a2, __int64 a3)
{
  COLORREF v3; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v3 = ((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl,
          a2,
          a3) )
    v3 = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v3);
  HIDWORD(v4) = v3;
  LODWORD(v4) = v3;
  SetUserColorPreference(&v4, 0LL);
  SetDwmColorizationColor(HIDWORD(v4) & 0xFF00FF00 | (BYTE4(v4) << 16) | BYTE6(v4));
}
