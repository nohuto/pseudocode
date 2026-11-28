/*
 * XREFs of ?_ShutdownUserTileChangeListener@UserTile@@AEAAXXZ @ 0x18010A44C
 * Callers:
 *     ?OnUnHosted@UserTile@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010A6B0 (-OnUnHosted@UserTile@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnDestroy@UserTile@@MEAAXXZ @ 0x18010A9B0 (-OnDestroy@UserTile@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall UserTile::_ShutdownUserTileChangeListener(UserTile *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 280);
  v2 = *((_QWORD *)this + 35);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 35));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
  }
}
