/*
 * XREFs of ?TweakForAlternateTileSize@@YAHHHH@Z @ 0x180578758
 * Callers:
 *     ?CalculateAtlasSize@@YA?AUtagSIZE@@PEAUtagRECT@@0PEAU1@@Z @ 0x1805784E4 (-CalculateAtlasSize@@YA-AUtagSIZE@@PEAUtagRECT@@0PEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TweakForAlternateTileSize(int a1, int a2, int a3)
{
  int v3; // ecx
  int v4; // r8d

  v3 = a2 * a1;
  if ( v3 > 2048 )
    v3 = a2 * (2048 / a2);
  v4 = a3 * ((v3 + a3 - 1) / a3);
  if ( v4 <= v3 || v4 > 2048 || v4 >= v3 + v3 / 40 )
    return (unsigned int)v3;
  return (unsigned int)v4;
}
