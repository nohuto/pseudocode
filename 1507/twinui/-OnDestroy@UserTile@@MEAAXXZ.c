/*
 * XREFs of ?OnDestroy@UserTile@@MEAAXXZ @ 0x18010A9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShutdownUserTileChangeListener@UserTile@@AEAAXXZ @ 0x18010A44C (-_ShutdownUserTileChangeListener@UserTile@@AEAAXXZ.c)
 */

void __fastcall UserTile::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  UserTile::_ShutdownUserTileChangeListener((UserTile *)this);
  v2 = this[27];
  if ( v2 )
  {
    DestroyWindow(v2);
    this[27] = 0LL;
  }
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
