/*
 * XREFs of ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003BAF8
 * Callers:
 *     GetStagedPackagePathByFullName @ 0x18003BC50 (GetStagedPackagePathByFullName.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18003D8C8 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

ULONG __fastcall ARI::GetStagedPackagePathForFullName(ARI *this, unsigned __int16 *a2, BYTE *a3, unsigned __int16 *a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // eax
  const unsigned __int16 *v9; // r8
  LSTATUS v10; // ebx
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v15[240]; // [rsp+40h] [rbp-C0h] BYREF

  RtlStringCchCopyW(
    (char *)v15,
    238LL,
    (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Packages\\");
  v7 = RtlStringCchCatW(v15, 238LL, (char *)this);
  if ( v7 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v7);
  v8 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v15, 0, 0x20019u, &hKey);
  if ( v8 )
    return ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v8, (int)this, v9);
  cbData = 2 * *(_DWORD *)a2;
  v10 = RegQueryValueExW(hKey, L"Path", 0LL, &Type, a3, &cbData);
  RegCloseKey(hKey);
  if ( v10 != 234 && (v10 || a3) )
  {
    if ( v10 == 2 )
    {
      return 15701;
    }
    else if ( v10 )
    {
      return v10;
    }
    else if ( Type == 1 && cbData && (cbData & 1) == 0 )
    {
      *(_DWORD *)a2 = cbData >> 1;
      return 0;
    }
    else
    {
      return 1358;
    }
  }
  else
  {
    *(_DWORD *)a2 = cbData >> 1;
    return 122;
  }
}
