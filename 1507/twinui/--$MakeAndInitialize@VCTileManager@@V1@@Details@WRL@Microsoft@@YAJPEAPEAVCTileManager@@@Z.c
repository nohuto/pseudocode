/*
 * XREFs of ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileManager@@@Z @ 0x1804E4D50
 * Callers:
 *     ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTileManager@@@WRL@Microsoft@@@012@@Z @ 0x1804E4DF4 (--$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComPtr@VCTileM.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CTileManager@@QEAA@XZ @ 0x1804E50D8 (--0CTileManager@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTileManager,CTileManager>(CTileManager **a1)
{
  unsigned int v1; // esi
  void *v3; // rax
  CTileManager *v4; // rax
  CTileManager *v5; // rbp
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  CTileManager *v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CTileManager::CTileManager((CTileManager *)v3);
    v8 = v4;
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 2) + 8LL))((__int64)v4 + 16);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v8);
  return v1;
}
