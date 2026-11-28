/*
 * XREFs of TileLayoutSizeFromLauncherTileSize @ 0x18051DD08
 * Callers:
 *     ?CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z @ 0x1802B40D0 (-CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z.c)
 *     ?_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x18033311C (-_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileLayoutSizeFromLauncherTileSize(int a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( a1 != 1 )
  {
    result = 2LL;
    if ( a1 != 2 )
    {
      result = 0LL;
      if ( a1 == 3 )
        return 3LL;
    }
  }
  return result;
}
