/*
 * XREFs of ?GetRawData@CTileCacheStartView@@UEAAJIPEAPEAEPEAI@Z @ 0x18031ADF0
 * Callers:
 *     ?GetRawData@CTileCacheStartView@@WLA@EAAJIPEAPEAEPEAI@Z @ 0x180154850 (-GetRawData@CTileCacheStartView@@WLA@EAAJIPEAPEAEPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTileCacheStartView::GetRawData(
        CTileCacheStartView *this,
        unsigned int a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  return CTileCache::GetRawData(this, a2, a3, a4);
}
