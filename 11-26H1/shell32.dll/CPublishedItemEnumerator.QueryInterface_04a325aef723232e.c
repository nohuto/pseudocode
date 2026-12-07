/*
 * XREFs of ?QueryInterface@CPublishedItemEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItemEnumerator::QueryInterface(
        CPublishedItemEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CPublishedItemEnumerator::QueryInterface'::`2'::qit, a2, a3);
}
