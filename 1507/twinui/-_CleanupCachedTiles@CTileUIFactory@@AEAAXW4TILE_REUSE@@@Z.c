/*
 * XREFs of ?_CleanupCachedTiles@CTileUIFactory@@AEAAXW4TILE_REUSE@@@Z @ 0x18012DD00
 * Callers:
 *     ?CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ @ 0x18012DD50 (-CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ.c)
 *     ?SetZoomLevel@CTileUIFactory@@UEAAJW4TILE_ZOOM_LEVEL@@@Z @ 0x18034A9D0 (-SetZoomLevel@CTileUIFactory@@UEAAJW4TILE_ZOOM_LEVEL@@@Z.c)
 *     ?_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAK@Z @ 0x18034ABD0 (-_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4D.c)
 * Callees:
 *     <none>
 */

int __fastcall CTileUIFactory::_CleanupCachedTiles(__int64 a1, int a2)
{
  int result; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  DirectUI::Element *v6; // rsi

  result = a2;
  v4 = 3LL * a2;
  if ( (*(_DWORD *)(a1 + 24LL * a2 + 56) & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (*(_DWORD *)(a1 + 8 * v4 + 56) & 0x10000000) != 0 )
        v5 = *(_QWORD *)(a1 + 8 * v4 + 64);
      else
        v5 = a1 + 64 + 8 * v4;
      v6 = *(DirectUI::Element **)(v5 + 8LL * ((*(_DWORD *)(a1 + 8 * v4 + 56) & 0xFFFFFFFu) - 1));
      *(_DWORD *)(a1 + 8 * v4 + 56) ^= (*(_DWORD *)(a1 + 8 * v4 + 56) ^ (*(_DWORD *)(a1 + 8 * v4 + 56) - 1)) & 0xFFFFFFF;
      result = DirectUI::Element::Destroy(v6, 0);
    }
    while ( (*(_DWORD *)(a1 + 8 * v4 + 56) & 0xFFFFFFF) != 0 );
  }
  return result;
}
