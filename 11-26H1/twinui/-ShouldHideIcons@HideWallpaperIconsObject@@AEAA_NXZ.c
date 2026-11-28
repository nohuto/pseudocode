/*
 * XREFs of ?ShouldHideIcons@HideWallpaperIconsObject@@AEAA_NXZ @ 0x18037B160
 * Callers:
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x18037B0E8 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B2DD0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

char __fastcall HideWallpaperIconsObject::ShouldHideIcons(HideWallpaperIconsObject *this)
{
  char v1; // bl
  unsigned int v3[4]; // [rsp+20h] [rbp-238h] BYREF
  _WORD pvParam[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 0;
  if ( !(unsigned int)IsOS_OS_ANYSERVER()
    || (v3[0] = 0,
        SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
          (const WCHAR *)L"ClientExperienceEnabled",
          v3) >= 0)
    && v3[0] )
  {
    memset_0(pvParam, 0, 0x208uLL);
    SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
    if ( pvParam[0] )
      return 1;
  }
  return v1;
}
