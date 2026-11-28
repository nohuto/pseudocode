/*
 * XREFs of GetVersionStringFromAppContainerProcess @ 0x1803B1770
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1803B1AF0 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006C314 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall GetVersionStringFromAppContainerProcess(HANDLE hProcess, unsigned __int16 **a2)
{
  LONG PackageId; // eax
  void *v5; // rcx
  int v6; // edi
  BYTE *v7; // rbx
  LONG v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int16 *v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+28h] [rbp-30h]
  UINT32 bufferLength; // [rsp+68h] [rbp+10h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v19; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  bufferLength = 0;
  PackageId = GetPackageId(hProcess, &bufferLength, 0LL);
  v6 = PackageId;
  if ( PackageId > 0 )
    v6 = (unsigned __int16)PackageId | 0x80070000;
  if ( v6 == -2147024774 && bufferLength )
  {
    buffer = 0LL;
    v6 = CTCoAllocPolicy::Alloc(v5, 1, bufferLength, (void **)&buffer);
    if ( v6 >= 0 )
    {
      v7 = buffer;
      v8 = GetPackageId(hProcess, &bufferLength, buffer);
      v6 = v8;
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
      if ( v6 >= 0 )
      {
        v19 = 0LL;
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, 0x18uLL, v14, &v19);
        if ( v6 >= 0 )
        {
          v11 = *((_QWORD *)v7 + 1);
          v12 = v19;
          LODWORD(v16) = WORD1(v11);
          LODWORD(v15) = WORD2(v11);
          v6 = StringCchPrintfW(v19, 24LL, L"%hu.%hu.%hu.%hu", HIWORD(v11), v15, v16, (unsigned __int16)v11);
          if ( v6 >= 0 )
            *a2 = v12;
        }
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  }
  return (unsigned int)v6;
}
