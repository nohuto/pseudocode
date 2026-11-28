/*
 * XREFs of ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180240840
 * Callers:
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800E8B90 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1802205EC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1804FFA60 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ @ 0x1800F75EC (-DeleteHDRFiles@CTranscodedImage@@QEAAJXZ.c)
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ @ 0x1801C462C (-clear@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 */

void __fastcall CTranscodedImage::v_Reset(CTranscodedImage *this)
{
  unsigned int v2; // edx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 183);
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 198);
  v3 = CTranscodedImage::DeleteHDRFiles(this, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3E6,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3);
  *(_QWORD *)((char *)this + 1452) = 0LL;
  *((_WORD *)this + 730) = 0;
  CMemoryCachedImage::Reset(this);
}
