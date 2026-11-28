/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180548D34
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180548DF4 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        CallerIdentity *this,
        UINT32 *a2,
        unsigned int *a3,
        struct PACKAGE_INFO **a4)
{
  int v6; // ebx
  void *v7; // rcx
  LONG CurrentPackageInfo; // eax
  BYTE *v9; // rax
  UINT32 bufferLength; // [rsp+40h] [rbp+20h] BYREF
  UINT32 count; // [rsp+48h] [rbp+28h] BYREF
  BYTE *buffer; // [rsp+50h] [rbp+30h] BYREF

  *(_QWORD *)a3 = 0LL;
  *a2 = 0;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0LL, &count) == 122 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
    v6 = CTCoAllocPolicy::Alloc(v7, 1, bufferLength, (void **)&buffer);
    if ( v6 >= 0 )
    {
      CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer, &count);
      v6 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v6 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v6 >= 0 )
      {
        v9 = buffer;
        buffer = 0LL;
        *(_QWORD *)a3 = v9;
        *a2 = count;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
