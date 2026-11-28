/*
 * XREFs of ??$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTapAndDwellGestureProvider@@@12@XZ @ 0x1802E5048
 * Callers:
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTapAndDwellGestureProvider@@QEAA@XZ @ 0x18057EE58 (--0CTapAndDwellGestureProvider@@QEAA@XZ.c)
 */

CTapAndDwellGestureProvider **__fastcall Microsoft::WRL::Details::Make<CTapAndDwellGestureProvider>(
        CTapAndDwellGestureProvider **a1)
{
  CTapAndDwellGestureProvider *v2; // rax
  CTapAndDwellGestureProvider *v3; // rbp

  *a1 = 0LL;
  v2 = (CTapAndDwellGestureProvider *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CTapAndDwellGestureProvider::CTapAndDwellGestureProvider(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CTapAndDwellGestureProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
