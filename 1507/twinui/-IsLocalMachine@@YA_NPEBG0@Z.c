/*
 * XREFs of ?IsLocalMachine@@YA_NPEBG0@Z @ 0x1803075C8
 * Callers:
 *     ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC (-_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 * Callees:
 *     <none>
 */

char __fastcall IsLocalMachine(LPCWCH lpString1, LPCWCH lpString2)
{
  char v2; // bl

  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2 )
    return CompareStringOrdinal(lpString1, -1, L".", -1, 1) == 2;
  return v2;
}
