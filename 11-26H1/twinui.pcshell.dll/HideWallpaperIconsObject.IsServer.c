/*
 * XREFs of ?IsServer@HideWallpaperIconsObject@@AEAA_NXZ
 * Callers:
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     GetVersionExW_0
 *     memset_0
 */

char __fastcall HideWallpaperIconsObject::IsServer(HideWallpaperIconsObject *this)
{
  char v1; // bl
  unsigned int v3[4]; // [rsp+20h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  char v5; // [rsp+14Ah] [rbp-1Eh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW_0(&VersionInformation) )
  {
    return 0;
  }
  v1 = 1;
  if ( (unsigned __int8)(v5 - 2) > 1u )
  {
    return 0;
  }
  v3[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
         L"ClientExperienceEnabled",
         v3) >= 0 )
  {
    if ( v3[0] )
    {
      return 0;
    }
  }
  return v1;
}
