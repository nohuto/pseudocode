/*
 * XREFs of ?_ClearAllValidityFlags@CTileCacheTickle@@MEAAJI@Z @ 0x18031E680
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_ClearAllValidityFlags(CTileCacheTickle *this, unsigned int a2)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v3; // rcx
  struct TileCacheGenericEntry *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry(this, a2, &v4);
  if ( (int)result >= 0 )
  {
    v3 = v4;
    *((_QWORD *)v4 + 71) = 0LL;
    *((_QWORD *)v3 + 72) = 0LL;
  }
  return result;
}
