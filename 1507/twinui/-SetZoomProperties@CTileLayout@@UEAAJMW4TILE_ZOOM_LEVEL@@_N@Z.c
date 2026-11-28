/*
 * XREFs of ?SetZoomProperties@CTileLayout@@UEAAJMW4TILE_ZOOM_LEVEL@@_N@Z @ 0x180596F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reload@CTileLayoutMetrics@@AEAAXXZ @ 0x180599CC8 (-_Reload@CTileLayoutMetrics@@AEAAXXZ.c)
 */

__int64 __fastcall CTileLayout::SetZoomProperties(__int64 a1, float a2, int a3, char a4)
{
  __int64 v4; // rcx

  v4 = a1 + 108;
  *(_BYTE *)(v4 + 144) = a4;
  *(float *)(v4 + 96) = a2;
  *(_DWORD *)(v4 + 100) = a3;
  CTileLayoutMetrics::_Reload((CTileLayoutMetrics *)v4);
  return 0LL;
}
