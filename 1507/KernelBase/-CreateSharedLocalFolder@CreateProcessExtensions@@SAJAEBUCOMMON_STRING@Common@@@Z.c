/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800B7C40
 * Callers:
 *     AppXPreCreationExtension @ 0x18002C900 (AppXPreCreationExtension.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800300AC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800385CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180038C20 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003E9A8 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800B7DE8 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(
        const struct Common::COMMON_STRING *a1,
        const unsigned __int16 *a2)
{
  ARI::Internal *v3; // rcx
  int result; // eax
  unsigned __int16 *v5; // r9
  bool v6; // cc
  int v7; // eax
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int16 *v10; // r9
  int SharedLocalFolder; // ebx
  signed int SystemMetadataPathForPackageFamily; // eax
  bool *v13; // r8
  unsigned __int16 v14; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v15[12]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v16[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v17[36]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v18[60]; // [rsp+D8h] [rbp-30h] BYREF

  *(_DWORD *)v15 = 0;
  *(_DWORD *)&v15[4] = 65;
  v3 = (ARI::Internal *)*((_QWORD *)a1 + 1);
  LOBYTE(v14) = 0;
  v16[0] = 240;
  result = ARI::Internal::PackageIdBasicFromFullName(v3, a2, (const unsigned __int16 *)v16, v18);
  v6 = result <= 0;
  if ( !result )
  {
    result = ARI::Internal::PackageFamilyNameFromId((ARI::Internal *)v18, (const struct PACKAGE_ID *)&v15[4], v17, v5);
    v6 = result <= 0;
  }
  if ( !v6 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
  {
    result = ARI::Internal::GetSystemMetadataPathForPackageFamily(
               (ARI::Internal *)v17,
               (unsigned __int16 *)v15,
               0LL,
               v5);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024774 )
    {
      v7 = *(_DWORD *)v15;
      if ( *(_DWORD *)v15 )
      {
        *(_DWORD *)&v15[8] = 0;
        *(_QWORD *)v15 = (unsigned int)(*(_DWORD *)v15 + 13);
        v8 = (unsigned int)(v7 + 13);
        v9 = 2 * v8;
        if ( !is_mul_ok(v8, 2uLL) )
          v9 = -1LL;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)v9, (void **)&v15[4]);
        if ( *(_QWORD *)&v15[4] )
        {
          SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                                 (ARI::Internal *)v17,
                                                 (unsigned __int16 *)v15,
                                                 *(BYTE **)&v15[4],
                                                 v10);
          SharedLocalFolder = SystemMetadataPathForPackageFamily;
          if ( SystemMetadataPathForPackageFamily > 0 )
            SharedLocalFolder = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
          if ( SharedLocalFolder >= 0 )
          {
            SharedLocalFolder = StringCchCatW(*(unsigned __int16 **)&v15[4], v8, L"\\SharedLocal");
            if ( SharedLocalFolder >= 0 )
            {
              SharedLocalFolder = Common::DirectoryExists(*(Common **)&v15[4], &v14, v13);
              if ( SharedLocalFolder >= 0 && !(_BYTE)v14 )
                SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
            }
          }
        }
        else
        {
          SharedLocalFolder = -2147024882;
        }
        Common::GlobalHeap::Free(*(PVOID *)&v15[4]);
        return SharedLocalFolder;
      }
      else
      {
        return -2147024809;
      }
    }
  }
  return result;
}
