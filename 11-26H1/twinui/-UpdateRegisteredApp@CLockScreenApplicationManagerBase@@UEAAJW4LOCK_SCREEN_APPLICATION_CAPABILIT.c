/*
 * XREFs of ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180393DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1800FE038 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18018EB48 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     SHRegSubKeyExistsW @ 0x180386CA4 (SHRegSubKeyExistsW.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x1803975B0 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::UpdateRegisteredApp(
        __int64 a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int VersionFromPackageFullName; // ebx
  const wchar_t *v8; // rax
  unsigned int v9; // r8d
  HLOCAL hMem; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v13[264]; // [rsp+250h] [rbp-238h] BYREF

  hMem = 0LL;
  VersionFromPackageFullName = ValidateParams(a2, a3, (char **)&hMem);
  if ( VersionFromPackageFullName >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a2 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a2 != 16 )
        v8 = L"BadKey";
    }
    VersionFromPackageFullName = StringCchPrintfW(v12, 260LL, L"%s\\%s\\%s", hMem, v8, a4);
    if ( VersionFromPackageFullName >= 0 )
    {
      VersionFromPackageFullName = -2147023728;
      if ( (unsigned int)SHRegSubKeyExistsW(HKEY_USERS, (const WCHAR *)v12) )
      {
        VersionFromPackageFullName = GetVersionFromPackageFullName(a5, v13, v9);
        if ( VersionFromPackageFullName >= 0 )
        {
          VersionFromPackageFullName = SHRegSetString(
                                         HKEY_USERS,
                                         (const WCHAR *)v12,
                                         (const WCHAR *)L"PackageFullName",
                                         (BYTE *)a5);
          if ( VersionFromPackageFullName >= 0 )
            VersionFromPackageFullName = SHRegSetString(HKEY_USERS, (const WCHAR *)v12, L"Version", (BYTE *)v13);
        }
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)VersionFromPackageFullName;
}
