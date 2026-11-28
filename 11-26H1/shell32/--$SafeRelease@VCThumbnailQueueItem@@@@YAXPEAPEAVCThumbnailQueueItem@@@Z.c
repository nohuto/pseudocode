/*
 * XREFs of ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x1805B8640
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800AF310 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180578670 (-Release@CQueueItem@@UEAAKXZ.c)
 */

CQueueItem *__fastcall SafeRelease<CThumbnailQueueItem>(CQueueItem **a1)
{
  CQueueItem *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CQueueItem *)CQueueItem::Release(result);
  return result;
}
