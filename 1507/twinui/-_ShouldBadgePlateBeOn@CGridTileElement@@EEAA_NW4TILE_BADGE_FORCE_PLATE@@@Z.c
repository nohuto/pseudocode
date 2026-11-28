/*
 * XREFs of ?_ShouldBadgePlateBeOn@CGridTileElement@@EEAA_NW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x180348BA0
 * Callers:
 *     ?ShouldBadgePlateBeOn@CGridTileElement@@UEAA_NW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x180347BF0 (-ShouldBadgePlateBeOn@CGridTileElement@@UEAA_NW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803484F0 (-_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CGridTileElement::_ShouldBadgePlateBeOn(__int64 a1, int a2)
{
  char result; // al
  int v3; // ecx

  if ( a2 == 1 )
    return 1;
  result = 0;
  if ( a2 == 2 )
  {
    v3 = *(_DWORD *)(a1 + 820);
    if ( v3 >= 0 && (v3 <= 1 || v3 == 3) )
      return 1;
  }
  return result;
}
