/*
 * XREFs of ?_ClearAllValidityFlags@CTileCacheStartView@@MEAAJI@Z @ 0x18031E650
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_ClearAllValidityFlags(CTileCacheStartView *this, unsigned int a2)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry(this, a2, &v3);
  if ( (int)result >= 0 )
    *((_DWORD *)v3 + 139) = 0;
  return result;
}
