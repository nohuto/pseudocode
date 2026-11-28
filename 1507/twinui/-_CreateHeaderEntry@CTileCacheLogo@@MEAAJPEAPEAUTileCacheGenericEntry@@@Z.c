/*
 * XREFs of ?_CreateHeaderEntry@CTileCacheLogo@@MEAAJPEAPEAUTileCacheGenericEntry@@@Z @ 0x1800FF970
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTileCacheLogo::_CreateHeaderEntry(CTileCacheLogo *this, struct TileCacheGenericEntry **a2)
{
  unsigned int v2; // ebx
  struct TileCacheGenericEntry *v4; // rax
  struct TileCacheGenericEntry *v5; // rdi

  v2 = 0;
  *a2 = 0LL;
  v4 = (struct TileCacheGenericEntry *)CoTaskMemAlloc(0x238uLL);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x238uLL);
    *a2 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
