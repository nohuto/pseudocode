/*
 * XREFs of ??$Make@VCTileDataQueue@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDataQueue@@@12@XZ @ 0x18012FBF4
 * Callers:
 *     ??0CLiveTileDataProvider@@QEAA@W4TILE_HOSTING_ENVIRONMENT@@PEAJ@Z @ 0x180113190 (--0CLiveTileDataProvider@@QEAA@W4TILE_HOSTING_ENVIRONMENT@@PEAJ@Z.c)
 * Callees:
 *     ??0CTileDataQueue@@QEAA@XZ @ 0x18012FC60 (--0CTileDataQueue@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CTileDataQueue **__fastcall Microsoft::WRL::Details::Make<CTileDataQueue>(CTileDataQueue **a1)
{
  CTileDataQueue *v2; // rax
  CTileDataQueue *v3; // rbp

  *a1 = 0LL;
  v2 = (CTileDataQueue *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CTileDataQueue::CTileDataQueue(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CTileDataQueue *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
