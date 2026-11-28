/*
 * XREFs of ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802E4F34
 * Callers:
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMouseGestureProvider@@QEAA@XZ @ 0x18057F7E0 (--0CMouseGestureProvider@@QEAA@XZ.c)
 */

CMouseGestureProvider **__fastcall Microsoft::WRL::Details::Make<CMouseGestureProvider>(CMouseGestureProvider **a1)
{
  CMouseGestureProvider *v2; // rax
  CMouseGestureProvider *v3; // rbp

  *a1 = 0LL;
  v2 = (CMouseGestureProvider *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CMouseGestureProvider::CMouseGestureProvider(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CMouseGestureProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
