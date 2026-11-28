/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180548EC0
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180548DF4 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
        const WCHAR *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  LONG v6; // eax
  int v7; // ebx
  LONG PackageInfo; // eax
  void *v9; // rcx
  LONG v10; // eax
  BYTE *v11; // rax
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+30h] [rbp-10h] BYREF
  UINT32 bufferLength; // [rsp+68h] [rbp+28h] BYREF
  UINT32 count; // [rsp+70h] [rbp+30h] BYREF
  BYTE *buffer; // [rsp+78h] [rbp+38h] BYREF

  bufferLength = (unsigned int)a2;
  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  v6 = OpenPackageInfoByFullName(this, 0, &packageInfoReference);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, 0LL, &count);
    v7 = PackageInfo;
    if ( PackageInfo > 0 )
      v7 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v7 == -2147024774 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
      v7 = CTCoAllocPolicy::Alloc(v9, 1, bufferLength, (void **)&buffer);
      if ( v7 >= 0 )
      {
        v10 = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, buffer, &count);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
        if ( v7 >= 0 )
        {
          v11 = buffer;
          buffer = 0LL;
          *(_QWORD *)a4 = v11;
          *a3 = count;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v7;
}
