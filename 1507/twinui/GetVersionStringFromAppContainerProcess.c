/*
 * XREFs of GetVersionStringFromAppContainerProcess @ 0x18059DE28
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x18059E1E4 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall GetVersionStringFromAppContainerProcess(HANDLE hProcess, wchar_t **a2)
{
  LONG PackageId; // eax
  int v5; // ebx
  unsigned int v6; // edx
  void *v7; // rcx
  LONG v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  wchar_t *v11; // rdi
  unsigned __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+28h] [rbp-30h]
  UINT32 bufferLength; // [rsp+68h] [rbp+10h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+18h] BYREF
  wchar_t *Buffer; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  bufferLength = 0;
  PackageId = GetPackageId(hProcess, &bufferLength, 0LL);
  v5 = PackageId;
  if ( PackageId > 0 )
    v5 = (unsigned __int16)PackageId | 0x80070000;
  if ( v5 == -2147024774 && bufferLength )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
    v5 = CTCoAllocPolicy::Alloc(v7, 1, v6, (void **)&buffer);
    if ( v5 >= 0 )
    {
      v8 = GetPackageId(hProcess, &bufferLength, buffer);
      v5 = v8;
      if ( v8 > 0 )
        v5 = (unsigned __int16)v8 | 0x80070000;
      if ( v5 >= 0 )
      {
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, 0x18uLL, v14, &Buffer);
        if ( v5 >= 0 )
        {
          v11 = Buffer;
          v12 = *((_QWORD *)buffer + 1);
          LODWORD(v16) = WORD1(v12);
          LODWORD(v15) = WORD2(v12);
          v5 = StringCchPrintfW(Buffer, 24LL, L"%hu.%hu.%hu.%hu", HIWORD(v12), v15, v16, (unsigned __int16)v12);
          if ( v5 >= 0 )
            *a2 = v11;
        }
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  }
  return (unsigned int)v5;
}
