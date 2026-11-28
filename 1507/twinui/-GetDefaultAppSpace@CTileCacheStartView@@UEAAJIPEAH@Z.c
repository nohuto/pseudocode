/*
 * XREFs of ?GetDefaultAppSpace@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetDefaultAppSpace(CTileCacheStartView *this, unsigned int a2, int *a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v5 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v5);
  if ( (int)result >= 0 )
    *a3 = (*((_DWORD *)v5 + 138) >> 30) & 1;
  return result;
}
