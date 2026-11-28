/*
 * XREFs of ??$MakeAndInitialize@VCTileResizeHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileResizeHelper@@@Z @ 0x18030194C
 * Callers:
 *     ?CreateInstance@CTileResizeHelper@@SAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAV1@@Z @ 0x180301AA8 (-CreateInstance@CTileResizeHelper@@SAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Microsoft.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CTileResizeHelper@@QEAA@XZ @ 0x1803019E4 (--0CTileResizeHelper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTileResizeHelper,CTileResizeHelper>(
        CTileResizeHelper **a1)
{
  unsigned int v1; // edi
  void *v3; // rax
  CTileResizeHelper *v4; // rax
  CTileResizeHelper *v5; // rsi
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  CTileResizeHelper *v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CTileResizeHelper::CTileResizeHelper((CTileResizeHelper *)v3);
    v8 = v4;
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(CTileResizeHelper *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v1;
}
