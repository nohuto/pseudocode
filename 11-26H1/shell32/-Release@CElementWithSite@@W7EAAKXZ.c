/*
 * XREFs of ?Release@CElementWithSite@@W7EAAKXZ @ 0x1802BF7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithSite::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 8), a2);
}
