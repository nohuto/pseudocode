/*
 * XREFs of ?IsOEMCustomDesktopSpotlightTheme@@YA_NXZ @ 0x1804FC3CC
 * Callers:
 *     ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z @ 0x1804FC260 (-IsDesktopSpotlightOEMImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetOEMDefaultContentSpotlightPath@@YA?AUhstring@winrt@@XZ @ 0x1804FB044 (-GetOEMDefaultContentSpotlightPath@@YA-AUhstring@winrt@@XZ.c)
 */

bool IsOEMCustomDesktopSpotlightTheme(void)
{
  bool v0; // bl
  unsigned int v2[2]; // [rsp+20h] [rbp-18h] BYREF

  v2[0] = 0;
  v0 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes",
         L"WindowsSpotlight",
         v2) >= 0
    && v2[0] )
  {
    GetOEMDefaultContentSpotlightPath(v2);
    v0 = *(_QWORD *)v2 != 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v2);
  }
  return v0;
}
