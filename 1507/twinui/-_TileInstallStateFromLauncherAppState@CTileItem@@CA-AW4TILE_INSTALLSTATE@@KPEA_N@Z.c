/*
 * XREFs of ?_TileInstallStateFromLauncherAppState@CTileItem@@CA?AW4TILE_INSTALLSTATE@@KPEA_N@Z @ 0x180333D04
 * Callers:
 *     ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0 (-_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::_TileInstallStateFromLauncherAppState(unsigned int a1, bool *a2)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx

  *a2 = a1 == 6;
  result = 5LL;
  if ( a1 > 5 )
  {
    v6 = a1 - 6;
    if ( !v6 )
      return 0LL;
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
        return 6LL;
      if ( v8 == 1 )
        return 7LL;
      return 0LL;
    }
    return 4LL;
  }
  if ( a1 == 5 )
    return 4LL;
  if ( !a1 )
    return 0LL;
  v3 = a1 - 1;
  if ( !v3 )
    return 2LL;
  v4 = v3 - 1;
  if ( !v4 )
    return 3LL;
  v5 = v4 - 1;
  if ( !v5 )
    return 1LL;
  if ( v5 != 1 )
    return 0LL;
  return result;
}
