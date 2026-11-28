/*
 * XREFs of ?s_GetStateTextResourceId@CStatusTextWrapper@@CAIW4TILE_INSTALLSTATE@@W4TILE_STATE@@@Z @ 0x18036B564
 * Callers:
 *     ?_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_METRICS@@PEA_N@Z @ 0x18035B038 (-_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_.c)
 *     ?UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@AEBUELEMENT_RECT@@@Z @ 0x18036B374 (-UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStatusTextWrapper::s_GetStateTextResourceId(int a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  v2 = 0;
  if ( a1 )
  {
    v3 = a1 - 2;
    if ( !v3 )
      return 4716;
    v4 = v3 - 1;
    if ( !v4 )
      return 4711;
    v5 = v4 - 1;
    if ( !v5 )
      return 4714;
    v6 = v5 - 1;
    if ( !v6 )
      return 4710;
    v7 = v6 - 1;
    if ( !v7 )
      return 4714;
    if ( v7 == 1 )
      return 4713;
  }
  else if ( (a2 & 0x40000) != 0 )
  {
    return 4720;
  }
  return v2;
}
