/*
 * XREFs of ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180030E38
 * Callers:
 *     GetPackagePathByFullName @ 0x180030E10 (GetPackagePathByFullName.c)
 *     GetPackagePath @ 0x1800B40D0 (GetPackagePath.c)
 * Callees:
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180030EF4 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18003D8C8 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006E8F8 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

ULONG __fastcall ARI::GetPackagePathForFullName(
        ARI *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  NTSTATUS v7; // eax
  unsigned __int16 *v8; // r9
  int PackagePath_CurrentUser; // ecx
  unsigned __int16 *v10; // r9
  unsigned int PackagePath_LocalMachine; // eax
  const unsigned __int16 *v13; // r8
  unsigned __int16 v14[8]; // [rsp+20h] [rbp-208h] BYREF
  unsigned __int16 v15[232]; // [rsp+30h] [rbp-1F8h] BYREF

  RtlStringCchCopyW(
    v15,
    0xE7uLL,
    L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages\\");
  v7 = RtlStringCchCatW(v15, 0xE7uLL, (const unsigned __int16 *)this);
  if ( v7 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v7);
  *(_DWORD *)v14 = *(_DWORD *)a2;
  PackagePath_CurrentUser = ARI::GetPackagePath_CurrentUser((ARI *)v15, v14, a3, v8);
  if ( PackagePath_CurrentUser == 2 )
  {
    PackagePath_LocalMachine = ARI::GetPackagePath_LocalMachine((ARI *)v15, a2, a3, v10);
    return ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)PackagePath_LocalMachine, (int)this, v13);
  }
  else
  {
    *(_DWORD *)a2 = *(_DWORD *)v14;
    return PackagePath_CurrentUser;
  }
}
