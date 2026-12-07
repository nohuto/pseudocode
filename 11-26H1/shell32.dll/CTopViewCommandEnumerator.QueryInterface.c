/*
 * XREFs of ?QueryInterface@CTopViewCommandEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewCommandEnumerator::QueryInterface(
        CTopViewCommandEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CTopViewCommandEnumerator::QueryInterface'::`2'::qit, a2, a3);
}
