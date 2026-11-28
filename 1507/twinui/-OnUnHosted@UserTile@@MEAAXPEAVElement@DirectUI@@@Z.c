/*
 * XREFs of ?OnUnHosted@UserTile@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010A6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShutdownUserTileChangeListener@UserTile@@AEAAXXZ @ 0x18010A44C (-_ShutdownUserTileChangeListener@UserTile@@AEAAXXZ.c)
 */

void __fastcall UserTile::OnUnHosted(UserTile *this, struct DirectUI::Element *a2)
{
  ULONG v3; // ecx

  DirectUI::Element::OnUnHosted(this, a2);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 34);
  UserTile::_ShutdownUserTileChangeListener(this);
  v3 = *((_DWORD *)this + 64);
  if ( v3 )
  {
    SHChangeNotifyDeregister(v3);
    *((_DWORD *)this + 64) = 0;
  }
}
