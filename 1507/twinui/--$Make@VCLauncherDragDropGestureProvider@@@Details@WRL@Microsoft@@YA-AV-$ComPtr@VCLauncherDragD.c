/*
 * XREFs of ??$Make@VCLauncherDragDropGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherDragDropGestureProvider@@@12@XZ @ 0x180345168
 * Callers:
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherDragDropGestureProvider@@QEAA@XZ @ 0x1805824EC (--0CLauncherDragDropGestureProvider@@QEAA@XZ.c)
 */

CLauncherDragDropGestureProvider **__fastcall Microsoft::WRL::Details::Make<CLauncherDragDropGestureProvider>(
        CLauncherDragDropGestureProvider **a1)
{
  CLauncherDragDropGestureProvider *v2; // rax
  CLauncherDragDropGestureProvider *v3; // rbp

  *a1 = 0LL;
  v2 = (CLauncherDragDropGestureProvider *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CLauncherDragDropGestureProvider::CLauncherDragDropGestureProvider(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CLauncherDragDropGestureProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
