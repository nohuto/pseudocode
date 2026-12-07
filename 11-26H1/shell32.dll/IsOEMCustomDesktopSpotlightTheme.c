/*
 * XREFs of ?IsOEMCustomDesktopSpotlightTheme@@YA_NXZ
 * Callers:
 *     ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetOEMDefaultContentSpotlightPath@@YA?AUhstring@winrt@@XZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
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
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v2);
  }
  return v0;
}
