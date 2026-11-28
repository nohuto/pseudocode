/*
 * XREFs of ?_EnsureUserTileStore@UserTile@@AEAAJXZ @ 0x18010A7F0
 * Callers:
 *     ?_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18010A484 (-_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z.c)
 *     ?SetStaticMode@UserTile@@QEAAJ_N@Z @ 0x18010AAF0 (-SetStaticMode@UserTile@@QEAAJ_N@Z.c)
 *     ?_GetDynamicTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18053555C (-_GetDynamicTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall UserTile::_EnsureUserTileStore(UserTile *this)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 264);
  result = 0;
  if ( !*((_QWORD *)this + 33) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
    return CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_a76e31a3_ded8_4119_add8_bf818f05965c, ppv);
  }
  return result;
}
