/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0
 * Callers:
 *     ??$CreateAndInit@VUserTile@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18010A0BC (--$CreateAndInit@VUserTile@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ @ 0x18010DC4C (-_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ.c)
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 *     ?_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ @ 0x18030F214 (-_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ.c)
 *     ??$CreateAndInit@VCFileReveal@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180369278 (--$CreateAndInit@VCFileReveal@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18048945C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804908B0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??$CreateAndInit@VLowResourceVideo@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1805356E4 (--$CreateAndInit@VLowResourceVideo@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x180548254 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 192) == -2147024875 )
    *(_DWORD *)(a1 + 192) = CSafeElementProxy::CreateInstance(
                              (struct DirectUI::Element *)a1,
                              (struct CSafeElementProxy **)(a1 + 200));
  return *(unsigned int *)(a1 + 192);
}
