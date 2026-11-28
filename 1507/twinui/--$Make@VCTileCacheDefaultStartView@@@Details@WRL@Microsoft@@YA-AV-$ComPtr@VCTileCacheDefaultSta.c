/*
 * XREFs of ??$Make@VCTileCacheDefaultStartView@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheDefaultStartView@@@12@XZ @ 0x18031814C
 * Callers:
 *     CTileCacheDefaultStartView_CreateInstance @ 0x1803215A4 (CTileCacheDefaultStartView_CreateInstance.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileCacheDefaultStartView@@QEAA@XZ @ 0x1803185E0 (--0CTileCacheDefaultStartView@@QEAA@XZ.c)
 */

CTileCacheDefaultStartView **__fastcall Microsoft::WRL::Details::Make<CTileCacheDefaultStartView>(
        CTileCacheDefaultStartView **a1)
{
  void *v2; // rax
  CTileCacheDefaultStartView *started; // rbp

  *a1 = 0LL;
  v2 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, 0x148uLL);
    started = CTileCacheDefaultStartView::CTileCacheDefaultStartView((CTileCacheDefaultStartView *)v2);
    if ( *a1 )
      (*(void (__fastcall **)(CTileCacheDefaultStartView *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
