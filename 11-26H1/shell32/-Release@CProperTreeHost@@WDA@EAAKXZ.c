/*
 * XREFs of ?Release@CProperTreeHost@@WDA@EAAKXZ @ 0x1802BF810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 48), a2);
}
