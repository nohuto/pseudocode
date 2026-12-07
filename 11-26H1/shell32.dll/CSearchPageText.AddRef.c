/*
 * XREFs of ?AddRef@CSearchPageText@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AppliesTo@CQueueItem@@UEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CSearchPageText::AddRef(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 24), a2);
}
