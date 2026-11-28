/*
 * XREFs of ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800331CC
 * Callers:
 *     FindPackagesByPackageFamily @ 0x1800340F0 (FindPackagesByPackageFamily.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033124 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegOpenCurrentUser @ 0x1800331A0 (RegOpenCurrentUser.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x1800696DC (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

ULONG __fastcall ReservedForLocalUse::OpenFamily(ReservedForLocalUse *this, const unsigned __int16 *a2, HKEY *a3)
{
  NTSTATUS v5; // eax
  ULONG result; // eax
  int v7; // ebx
  const unsigned __int16 *v8; // rdx
  unsigned int *v9; // r9
  unsigned __int8 *v11; // [rsp+20h] [rbp-188h]
  unsigned int v12; // [rsp+30h] [rbp-178h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-170h] BYREF
  wchar_t Buffer[168]; // [rsp+40h] [rbp-168h] BYREF

  v5 = RtlStringCchPrintfW(
         Buffer,
         168LL,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s",
         this);
  if ( v5 < 0 )
  {
    if ( v5 == -2147483643 )
      return 87;
    else
      return RtlNtStatusToDosErrorNoTeb(v5);
  }
  else
  {
    result = RegOpenCurrentUser(0x20019u, &phkResult);
    if ( !result )
    {
      v7 = RegOpenKeyExInternalW(phkResult, Buffer, 0LL, 131097LL, a2, 0LL);
      RegCloseKey(phkResult);
      if ( v7 == 2 )
      {
        v12 = 0;
        v7 = 1168;
        if ( (unsigned int)ARI::Internal::PackageIdBasicFromFamilyName(this, v8, (unsigned int)&v12, v9, v11) == 87 )
          return 87;
      }
      return v7;
    }
  }
  return result;
}
