/*
 * XREFs of ?AddRef@CQueueItem@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CQueueItem@@UEAAKXZ
 */

__int64 __fastcall CQueueItem::AddRef(__int64 a1)
{
  return CQueueItem::AddRef((CQueueItem *)(a1 - 8));
}
