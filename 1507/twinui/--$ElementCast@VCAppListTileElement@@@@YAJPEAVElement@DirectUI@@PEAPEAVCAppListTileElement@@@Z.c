/*
 * XREFs of ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180340D9C
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803411B0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803418D4 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180341A24 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341C60 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180342D90 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@Z @ 0x180439718 (-_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@.c)
 * Callees:
 *     ??$element_cast@VCAppListTileElement@@@@YAPEAVCAppListTileElement@@PEAVElement@DirectUI@@@Z @ 0x180340FB4 (--$element_cast@VCAppListTileElement@@@@YAPEAVCAppListTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<CAppListTileElement>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<CAppListTileElement>();
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
