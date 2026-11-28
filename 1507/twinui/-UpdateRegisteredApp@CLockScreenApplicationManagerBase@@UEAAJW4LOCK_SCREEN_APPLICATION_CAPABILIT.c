/*
 * XREFs of ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180550570
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180027564 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRegSubKeyExistsW @ 0x1800CDE4C (SHRegSubKeyExistsW.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180554118 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::UpdateRegisteredApp(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int VersionFromPackageFullName; // ebx
  const wchar_t *v8; // rax
  unsigned int v9; // r8d
  HLOCAL hMem; // [rsp+30h] [rbp-458h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v13[264]; // [rsp+250h] [rbp-238h] BYREF

  VersionFromPackageFullName = ValidateParams(a2, a3, (unsigned __int16 **)&hMem);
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
    VersionFromPackageFullName = StringCchPrintfW(Buffer, 260LL, L"%s\\%s\\%s", hMem, v8, a4);
    if ( VersionFromPackageFullName >= 0 )
    {
      VersionFromPackageFullName = -2147023728;
      if ( (unsigned int)SHRegSubKeyExistsW(HKEY_USERS, (const WCHAR *)Buffer) )
      {
        VersionFromPackageFullName = GetVersionFromPackageFullName(a5, v13, v9);
        if ( VersionFromPackageFullName >= 0 )
        {
          VersionFromPackageFullName = SHRegSetStringW(
                                         HKEY_USERS,
                                         (const WCHAR *)Buffer,
                                         (const WCHAR *)L"PackageFullName",
                                         (BYTE *)a5);
          if ( VersionFromPackageFullName >= 0 )
            VersionFromPackageFullName = SHRegSetStringW(
                                           HKEY_USERS,
                                           (const WCHAR *)Buffer,
                                           (const WCHAR *)L"Version",
                                           (BYTE *)v13);
        }
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)VersionFromPackageFullName;
}
