/*
 * XREFs of ?SetRawData@CTileCacheStartView@@UEAAJIPEAEI@Z @ 0x18031DE30
 * Callers:
 *     ?SetRawData@CTileCacheTickle@@WLA@EAAJIPEAEI@Z @ 0x180154A10 (-SetRawData@CTileCacheTickle@@WLA@EAAJIPEAEI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTileCacheStartView::SetRawData(
        CTileCache *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  return CTileCache::SetRawData(this, a2, a3, a4);
}
