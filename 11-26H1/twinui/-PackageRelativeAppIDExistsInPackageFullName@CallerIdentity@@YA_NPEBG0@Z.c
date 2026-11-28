/*
 * XREFs of ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x180390DB4
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180010FB8 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

char __fastcall CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
        PCWSTR packageFullName,
        PCWSTR packageRelativeApplicationId,
        const unsigned __int16 *a3)
{
  char v5; // si
  LONG v6; // eax
  bool v7; // sf
  LONG v8; // eax
  bool v9; // sf
  void *v10; // rcx
  BYTE *v11; // rbx
  LONG PackageApplicationIds; // eax
  bool v13; // sf
  __int64 i; // rdi
  UINT32 bufferLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 count; // [rsp+34h] [rbp-CCh] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 applicationUserModelIdLength; // [rsp+44h] [rbp-BCh] BYREF
  BYTE *buffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+F0h] [rbp-10h] BYREF

  packageFamilyNameLength = 65;
  v5 = 0;
  v6 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    applicationUserModelIdLength = 130;
    v8 = FormatApplicationUserModelId(
           packageFamilyName,
           packageRelativeApplicationId,
           &applicationUserModelIdLength,
           applicationUserModelId);
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( !v9 )
    {
      packageInfoReference = 0LL;
      if ( OpenPackageInfoByFullName(packageFullName, 0, &packageInfoReference) >= 0 )
      {
        count = 0;
        bufferLength = 0;
        if ( GetPackageApplicationIds(packageInfoReference, &bufferLength, 0LL, &count) == 122 )
        {
          buffer = 0LL;
          v22 = 0LL;
          if ( (int)ULongLongMult(bufferLength, 1uLL, &v22) >= 0
            && (int)CTCoAllocPolicy::Alloc(v10, 1, v22, (void **)&buffer) >= 0 )
          {
            v11 = buffer;
            PackageApplicationIds = GetPackageApplicationIds(packageInfoReference, &bufferLength, buffer, &count);
            v13 = PackageApplicationIds < 0;
            if ( PackageApplicationIds > 0 )
              v13 = 1;
            if ( !v13 )
            {
              for ( i = 0LL; (unsigned int)i < count; i = (unsigned int)(i + 1) )
              {
                if ( CompareStringOrdinal(*(LPCWCH *)&v11[8 * i], -1, applicationUserModelId, -1, 0) == 2 )
                {
                  v5 = 1;
                  break;
                }
                v5 = 0;
              }
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
        }
        ClosePackageInfo(packageInfoReference);
      }
    }
  }
  return v5;
}
