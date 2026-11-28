/*
 * XREFs of ?QueryInterface@CNamespaceWalkFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805897D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNamespaceWalkFilter::QueryInterface(CNamespaceWalkFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CNamespaceWalkFilter::QueryInterface'::`2'::qit, a2, a3);
}
