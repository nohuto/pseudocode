/*
 * XREFs of ?SetBadgeType@CTileItem@@UEAAJW4TILE_BADGE_TYPE@@@Z @ 0x180332670
 * Callers:
 *     ?_SetSystemBadge@CTileItem@@AEAAXI@Z @ 0x180333CA4 (-_SetSystemBadge@CTileItem@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::SetBadgeType(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 184) != -1 )
    *(_DWORD *)(a1 + 176) = a2;
  return 0LL;
}
