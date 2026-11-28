/*
 * XREFs of ?_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAK@Z @ 0x18034ABD0
 * Callers:
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_CleanupCachedTiles@CTileUIFactory@@AEAAXW4TILE_REUSE@@@Z @ 0x18012DD00 (-_CleanupCachedTiles@CTileUIFactory@@AEAAXW4TILE_REUSE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetReuseID@CTileUIFactory@@AEBA?AW4TILE_REUSE@@W4TILE_DUI_TEMPLATE@@W4TILE_ZOOM_LEVEL@@@Z @ 0x18034AD90 (-_GetReuseID@CTileUIFactory@@AEBA-AW4TILE_REUSE@@W4TILE_DUI_TEMPLATE@@W4TILE_ZOOM_LEVEL@@@Z.c)
 */

DirectUI::Element *__fastcall CTileUIFactory::_AttemptToGetReusableElement(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        unsigned int *a5)
{
  DirectUI::Element *v5; // r14
  int ReuseID; // eax
  int v9; // r15d
  __int64 v10; // r14
  __int64 v11; // rsi
  int v12; // edi
  int v13; // eax

  v5 = 0LL;
  *a5 = 0;
  ReuseID = CTileUIFactory::_GetReuseID(a1, a2, *(unsigned int *)(a1 + 48));
  v9 = ReuseID;
  if ( ReuseID != -1 && (*(_DWORD *)(a1 + 24LL * ReuseID + 56) & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 24LL * ReuseID + 56) & 0x10000000) != 0 )
      v10 = *(_QWORD *)(a1 + 24LL * ReuseID + 64);
    else
      v10 = a1 + 64 + 24LL * ReuseID;
    v5 = *(DirectUI::Element **)(v10 + 8LL * ((*(_DWORD *)(a1 + 24LL * ReuseID + 56) & 0xFFFFFFFu) - 1));
    *(_DWORD *)(a1 + 24LL * ReuseID + 56) ^= (*(_DWORD *)(a1 + 24LL * ReuseID + 56) ^ (*(_DWORD *)(a1
                                                                                                 + 24LL * ReuseID
                                                                                                 + 56)
                                                                                     - 1)) & 0xFFFFFFF;
    v11 = element_interface_cast<IBaseTileElement>((__int64)v5);
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    if ( v12 == a3 && v13 == a4 )
    {
      DirectUI::Element::StartDefer(v5, a5);
    }
    else
    {
      DirectUI::Element::Destroy(v5, 0);
      v5 = 0LL;
      CTileUIFactory::_CleanupCachedTiles(a1, v9);
    }
  }
  return v5;
}
