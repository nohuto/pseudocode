/*
 * XREFs of ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1800EA620
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180197F60 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18023F948 (-_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18002BE08 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1800E9AE4 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CMemoryCachedImage::GetImageColorizationData(
        volatile signed __int32 **this,
        struct CAutoColorImageData **a2)
{
  char *v4; // rax
  CAutoColorImageData *v5; // rbx
  volatile signed __int32 *v6; // rax
  struct CAutoColorImageData *v7; // rax
  CAutoColorImageData *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !this[73] )
  {
    v4 = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = (CAutoColorImageData *)v4;
    v5 = (CAutoColorImageData *)v4;
    if ( v4 )
    {
      *(_DWORD *)v4 = 1;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_DWORD *)v4 + 4) = 0;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_DWORD *)v4 + 8) = 0;
      memset_0(v4 + 40, 0, 0x60uLL);
      v9 = v5;
      if ( (int)CAutoColorImageData::CreateImageColorizationData(v5, (struct CMemoryCachedImage *)this) < 0 )
      {
        SafeRelease<CAutoColorImageData>(&v9);
        goto LABEL_5;
      }
    }
    else
    {
      v5 = 0LL;
    }
    this[73] = (volatile signed __int32 *)v5;
  }
LABEL_5:
  v6 = this[73];
  if ( v6 )
    _InterlockedIncrement(v6);
  v7 = (struct CAutoColorImageData *)this[73];
  *a2 = v7;
  return v7 == 0LL ? 0x80004005 : 0;
}
