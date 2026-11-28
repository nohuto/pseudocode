/*
 * XREFs of ?_CanUseDynamicTile@UserTile@@AEAA_NXZ @ 0x18010A7CC
 * Callers:
 *     ?_UpdateTile@UserTile@@AEAAJ_N0@Z @ 0x18010A838 (-_UpdateTile@UserTile@@AEAAJ_N0@Z.c)
 *     ?SetStaticMode@UserTile@@QEAAJ_N@Z @ 0x18010AAF0 (-SetStaticMode@UserTile@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall UserTile::_CanUseDynamicTile(UserTile *this)
{
  char v1; // bl

  v1 = 0;
  if ( (*((_BYTE *)this + 224) & 2) == 0 )
    return GetSystemMetrics(67) == 0;
  return v1;
}
