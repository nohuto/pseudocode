/*
 * XREFs of ?Release@CQueueItem@@W7EAAKXZ @ 0x1805786B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::Release(__int64 a1)
{
  return CQueueItem::Release((CQueueItem *)(a1 - 8));
}
