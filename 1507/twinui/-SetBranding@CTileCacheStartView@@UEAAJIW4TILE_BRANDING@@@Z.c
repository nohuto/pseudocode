/*
 * XREFs of ?SetBranding@CTileCacheStartView@@UEAAJIW4TILE_BRANDING@@@Z @ 0x18031D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetBranding(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &v6);
  if ( (int)result >= 0 )
    *((_DWORD *)v6 + 150) = a3;
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}
