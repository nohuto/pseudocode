/*
 * XREFs of RtlpCaptureRetpolineBinaryInfoForImage
 * Callers:
 *     RtlPerformRetpolineRelocationsOnImageEx
 *     RtlUpdateImportRelocationsInImage
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlpImageDirectoryEntryToDataEx
 */

__int64 __fastcall RtlpCaptureRetpolineBinaryInfoForImage(
        char *BaseOfImage,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 v6; // r14
  _DWORD *Config; // rax
  __int64 v12; // rbx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __int64 i; // rdx
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20[6]; // [rsp+38h] [rbp-30h] BYREF

  v6 = a3;
  v20[0] = 0LL;
  *(_OWORD *)a6 = 0LL;
  *(_OWORD *)(a6 + 16) = 0LL;
  *(_OWORD *)(a6 + 32) = 0LL;
  *(_QWORD *)(a6 + 48) = 0LL;
  Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage);
  if ( !Config || *Config < 0xC8u )
  {
    return 3221225659LL;
  }
  if ( *((_QWORD *)Config + 15) )
  {
    *(_DWORD *)a6 = Config[30] - a2;
  }
  RtlpImageDirectoryEntryToDataEx(BaseOfImage, 1, 0xCu, &v19, v20);
  if ( v20[0] )
  {
    *(_DWORD *)(a6 + 4) = LODWORD(v20[0]) - (_DWORD)BaseOfImage;
  }
  if ( a4 )
  {
    v12 = a4 - a2;
    v13 = a5[17];
    if ( v13 <= a5[16] )
    {
      v13 = a5[16];
    }
    v14 = a5[18];
    if ( v14 <= v13 )
    {
      v14 = v13;
    }
    v15 = a5[19];
    if ( v15 <= v14 )
    {
      v15 = v14;
    }
    for ( i = 0LL; i != 16; ++i )
    {
      v17 = a5[i];
      if ( v17 <= v15 )
      {
        v17 = v15;
      }
      v15 = v17;
    }
    v18 = v12 + v17;
    if ( v18 < v12 || v18 > 0x7FFFFFFF || v12 - v6 < (__int64)0xFFFFFFFF80000000uLL )
    {
      return 3221225520LL;
    }
    *(_DWORD *)(a6 + 48) = v12;
  }
  return 0LL;
}
