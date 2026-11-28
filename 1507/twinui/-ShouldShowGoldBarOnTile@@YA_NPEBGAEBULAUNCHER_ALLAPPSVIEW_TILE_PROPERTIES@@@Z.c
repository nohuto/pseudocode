/*
 * XREFs of ?ShouldShowGoldBarOnTile@@YA_NPEBGAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057C5A4
 * Callers:
 *     ?GetNewAppsCount@CTileModel@@UEAAHXZ @ 0x1802B45E0 (-GetNewAppsCount@CTileModel@@UEAAHXZ.c)
 *     ?UpdateGoldbar@CTileItem@@UEAAXPEA_N@Z @ 0x1803327B0 (-UpdateGoldbar@CTileItem@@UEAAXPEA_N@Z.c)
 *     ?_ReadAllAppsViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803338D8 (-_ReadAllAppsViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ShouldShowGoldBarOnTile(
        const unsigned __int16 *a1,
        const struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *a2)
{
  char v2; // bl
  const unsigned __int16 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v2 = 0;
  if ( (*((_BYTE *)a2 + 8) & 1) != 0 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&v5);
    return (unsigned int)v5
         + ((unsigned __int64)HIDWORD(v5) << 32)
         - ((unsigned __int64)*((unsigned int *)a2 + 1) << 32)
         - *(unsigned int *)a2 < 0x58028E44000LL;
  }
  return v2;
}
