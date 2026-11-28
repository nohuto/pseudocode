/*
 * XREFs of ?_CreateHeaderEntry@CTileCacheStartView@@MEAAJPEAPEAUTileCacheGenericEntry@@@Z @ 0x18031EBA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTileCacheStartView::_CreateHeaderEntry(
        CTileCacheStartView *this,
        struct TileCacheGenericEntry **a2)
{
  unsigned int v2; // ebx
  struct TileCacheGenericEntry *v4; // rax
  struct TileCacheGenericEntry *v5; // rdi

  v2 = 0;
  *a2 = 0LL;
  v4 = (struct TileCacheGenericEntry *)CoTaskMemAlloc(0x270uLL);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x270uLL);
    *a2 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
