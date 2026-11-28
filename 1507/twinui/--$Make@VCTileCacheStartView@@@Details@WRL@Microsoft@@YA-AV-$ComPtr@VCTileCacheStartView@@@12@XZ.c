/*
 * XREFs of ??$Make@VCTileCacheStartView@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartView@@@12@XZ @ 0x1803181D4
 * Callers:
 *     CTileCacheStartView_CreateInstance @ 0x180321694 (CTileCacheStartView_CreateInstance.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileCacheStartView@@QEAA@XZ @ 0x180318640 (--0CTileCacheStartView@@QEAA@XZ.c)
 */

CTileCacheStartView **__fastcall Microsoft::WRL::Details::Make<CTileCacheStartView>(CTileCacheStartView **a1)
{
  void *v2; // rax
  CTileCacheStartView *started; // rbp

  *a1 = 0LL;
  v2 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, 0x148uLL);
    started = CTileCacheStartView::CTileCacheStartView((CTileCacheStartView *)v2);
    if ( *a1 )
      (*(void (__fastcall **)(CTileCacheStartView *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
