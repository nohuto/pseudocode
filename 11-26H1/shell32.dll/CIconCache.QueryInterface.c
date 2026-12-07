/*
 * XREFs of ?QueryInterface@CIconCache@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIconCache::QueryInterface(CIconCache *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CIconCache::QueryInterface'::`2'::qit, a2, a3);
}
