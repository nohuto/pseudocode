/*
 * XREFs of ?GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z @ 0x180397600
 * Callers:
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x1803975B0 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 */

__int64 __fastcall GetVersionFromPackageFullName(PCWSTR packageFullName, unsigned __int64 *a2)
{
  LONG v4; // eax
  void *v5; // rcx
  int v6; // ebx
  BYTE *v7; // rdi
  LONG v8; // eax
  UINT32 bufferLength; // [rsp+48h] [rbp+10h] BYREF
  BYTE *buffer; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  bufferLength = 0;
  v4 = PackageIdFromFullName(packageFullName, 0, &bufferLength, 0LL);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 == -2147024774 )
  {
    if ( bufferLength >= 0x30 )
    {
      buffer = 0LL;
      v6 = CTCoAllocPolicy::Alloc(v5, 1, bufferLength, (void **)&buffer);
      if ( v6 >= 0 )
      {
        v7 = buffer;
        v8 = PackageIdFromFullName(packageFullName, 0, &bufferLength, buffer);
        v6 = v8;
        if ( v8 > 0 )
          v6 = (unsigned __int16)v8 | 0x80070000;
        if ( v6 >= 0 )
          *a2 = *((_QWORD *)v7 + 1);
        CoTaskMemFree_0(v7);
      }
    }
  }
  else if ( v6 >= 0 )
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
