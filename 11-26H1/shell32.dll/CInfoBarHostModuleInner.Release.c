/*
 * XREFs of ?Release@CInfoBarHostModuleInner@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AppliesTo@CQueueItem@@UEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CInfoBarHostModuleInner::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 40), a2);
}
