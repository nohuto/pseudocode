/*
 * XREFs of ??$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileTapBehavior@@@12@$$QEAW4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x1802DCF58
 * Callers:
 *     ?Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802DD69C (-Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034BE78 (-Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?_InitializeBehaviors@CFileSystemElement@@IEAAXXZ @ 0x1803680F4 (-_InitializeBehaviors@CFileSystemElement@@IEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAXPEAVCTileActivateBehavior@@@Z @ 0x180342744 (-Attach@-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAXPEAVCTileActivateBehavior@@@Z.c)
 *     ??0CTileTapBehavior@@QEAA@W4TAP_ANIMATION_TYPE@@W4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x18057E3F8 (--0CTileTapBehavior@@QEAA@W4TAP_ANIMATION_TYPE@@W4TAP_ANIMATION_TRIGGER_FLAGS@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CTileTapBehavior,enum TAP_ANIMATION_TYPE,enum TAP_ANIMATION_TRIGGER_FLAGS &>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  void *v6; // rax
  __int64 v7; // rax

  *a1 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CTileTapBehavior::CTileTapBehavior(v6, *a2, *a3);
    Microsoft::WRL::ComPtr<CTileActivateBehavior>::Attach(a1, v7);
  }
  return a1;
}
