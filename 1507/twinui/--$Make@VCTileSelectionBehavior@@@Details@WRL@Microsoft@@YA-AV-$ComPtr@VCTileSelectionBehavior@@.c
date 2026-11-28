/*
 * XREFs of ??$Make@VCTileSelectionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileSelectionBehavior@@@12@XZ @ 0x180345260
 * Callers:
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileSelectionBehavior@@QEAA@XZ @ 0x180354F2C (--0CTileSelectionBehavior@@QEAA@XZ.c)
 */

CTileSelectionBehavior **__fastcall Microsoft::WRL::Details::Make<CTileSelectionBehavior>(CTileSelectionBehavior **a1)
{
  CTileSelectionBehavior *v2; // rax
  CTileSelectionBehavior *v3; // rbp

  *a1 = 0LL;
  v2 = (CTileSelectionBehavior *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CTileSelectionBehavior::CTileSelectionBehavior(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CTileSelectionBehavior *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
